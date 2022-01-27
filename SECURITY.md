# Security

## Credentials

This project never needs or stores a Codeforces account password. Exact-source access uses a revocable Codeforces API key and secret supplied through `CODEFORCES_API_KEY` and `CODEFORCES_API_SECRET` for the lifetime of one command.

Do not commit secrets, shell history containing secrets, browser cookies, or `.env` files. If any account password or API credential is disclosed publicly, rotate it immediately.

## Reporting

For a vulnerability in the automation, open a private GitHub security advisory rather than a public issue containing exploit details or credentials.
