import re
import smtplib
from email.mime.text import MIMEText
from email.mime.multipart import MIMEMultipart

# Sample email data
email_data = [
    {"subject": "URGENT: Account Verification Needed", "sender": "support@banking.com", "content": "Click here to verify your account: http://phishing-link.com"},
    {"subject": "Meeting Schedule", "sender": "colleague@company.com", "content": "Please find the attached meeting schedule."}
]

# Simple phishing detection based on keywords and link checking
def is_phishing(email):
    # Check for common phishing keywords
    phishing_keywords = ["urgent", "verify", "click here", "update", "account", "login"]
    suspicious_link_patterns = [r"http://", r"https://", r"www."]
    
    for keyword in phishing_keywords:
        if keyword.lower() in email['subject'].lower() or keyword.lower() in email['content'].lower():
            return True
    