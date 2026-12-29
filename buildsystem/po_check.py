import argparse
import sys


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--dry", action="store_true")
    a = p.parse_args()
    if a.dry:
        print("dry run")
        return 0
    print("done")
    return 0


if __name__ == "__main__":
    sys.exit(main())
