import logging


def setup_logger(filename: str = "log.txt") -> logging.Logger:
    logger = logging.getLogger("team_app")
    logger.setLevel(logging.DEBUG)

    if not logger.handlers:
        fh = logging.FileHandler(filename, mode="w", encoding="utf-8")
        fh.setFormatter(logging.Formatter("[%(levelname)s] %(message)s"))
        logger.addHandler(fh)

    return logger