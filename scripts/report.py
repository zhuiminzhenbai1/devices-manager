import csv
from collections import Counter

with open("data/devices.csv", encoding="utf-8") as f:
    rows = list(csv.DictReader(f))

print(f"设备总数: {len(rows)}")

print("\n按类型统计:")
for name, count in Counter(r["type"] for r in rows).items():
    print(f"  {name}: {count}")

print("\n按状态统计:")
for name, count in Counter(r["status"] for r in rows).items():
    print(f"  {name}: {count}")

print("\n按位置统计:")
for name, count in Counter(r["location"] for r in rows).items():
    print(f"  {name}: {count}")

print("\n异常设备:")
for r in rows:
    if r["status"] == "error":
        print(f"  {r['id']} {r['name']} @ {r['location']}")
