/*
 * FUN_10053470 at 10053470
 * undefined FUN_10053470(void)
 * Address ranges: 10053470-100535db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053470(int param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  param_2[2] = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[6] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[10] = 0;
  param_2[9] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0x10] = 0;
  param_2[0xf] = 0;
  param_2[0x12] = 0;
  param_2[0x11] = 0;
  param_2[0x14] = 0;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  *param_2 = 0x1ff000000ac;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x30);
  uVar1 = *(uint *)(param_1 + 0x34);
  *(uint *)((int)param_2 + 0xc) = uVar1;
  param_2[2] = *(undefined8 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)((int)param_2 + 0x24) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)((int)param_2 + 0x1c) = uVar4;
  uVar6 = *(undefined8 *)(param_1 + 0x54);
  uVar5 = *(undefined8 *)(param_1 + 0x6c);
  uVar4 = *(undefined8 *)(param_1 + 100);
  *(undefined8 *)((int)param_2 + 0x34) = *(undefined8 *)(param_1 + 0x5c);
  *(undefined8 *)((int)param_2 + 0x2c) = uVar6;
  *(undefined8 *)((int)param_2 + 0x44) = uVar5;
  *(undefined8 *)((int)param_2 + 0x3c) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x74);
  *(undefined8 *)((int)param_2 + 0x54) = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)((int)param_2 + 0x4c) = uVar4;
  *(undefined8 *)((int)param_2 + 0x5c) = *(undefined8 *)(param_1 + 0x84);
  uVar6 = *(undefined8 *)(param_1 + 0x8c);
  uVar5 = *(undefined8 *)(param_1 + 0xa4);
  uVar4 = *(undefined8 *)(param_1 + 0x9c);
  *(undefined8 *)((int)param_2 + 0x6c) = *(undefined8 *)(param_1 + 0x94);
  *(undefined8 *)((int)param_2 + 100) = uVar6;
  *(undefined8 *)((int)param_2 + 0x7c) = uVar5;
  *(undefined8 *)((int)param_2 + 0x74) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)((int)param_2 + 0x8c) = *(undefined8 *)(param_1 + 0xb4);
  *(undefined8 *)((int)param_2 + 0x84) = uVar4;
  *(undefined8 *)((int)param_2 + 0x94) = *(undefined8 *)(param_1 + 0xbc);
  *(undefined4 *)((int)param_2 + 0x9c) = *(undefined4 *)(param_1 + 0xc4);
  uVar2 = *(uint *)(param_1 + 200);
  *(uint *)(param_2 + 0x14) = uVar2;
  *(undefined4 *)((int)param_2 + 0xa4) = *(undefined4 *)(param_1 + 0xcc);
  uVar3 = *(undefined4 *)(param_1 + 0xd0);
  *(uint *)((int)param_2 + 0xc) = uVar1 & 0x3ff;
  *(undefined4 *)(param_2 + 0x15) = uVar3;
  *(uint *)((int)param_2 + 0x34) = *(uint *)((int)param_2 + 0x34) & 0x3ff;
  *(uint *)((int)param_2 + 0x6c) = *(uint *)((int)param_2 + 0x6c) & 0x3ff;
  uVar7 = *(ulonglong *)((int)param_2 + 0x4c);
  *(uint *)(param_2 + 0x14) = uVar2 & 0xfffffeff;
  *(ulonglong *)((int)param_2 + 0x54) =
       (ulonglong)
       (CONCAT14((char)((ulonglong)*(undefined8 *)((int)param_2 + 0x54) >> 0x20),
                 (uint)((byte)*(undefined8 *)((int)param_2 + 0x54) & 0x7f)) & 0x7ffffffff);
  *(ulonglong *)((int)param_2 + 0x4c) =
       (ulonglong)(CONCAT14((char)(uVar7 >> 0x20),(uint)((byte)uVar7 & 0x3f)) & 0x3fffffffff);
  uVar7 = *(ulonglong *)((int)param_2 + 0x84);
  *(ulonglong *)((int)param_2 + 0x8c) =
       (ulonglong)
       (CONCAT14((char)((ulonglong)*(undefined8 *)((int)param_2 + 0x8c) >> 0x20),
                 (uint)((byte)*(undefined8 *)((int)param_2 + 0x8c) & 0x7f)) & 0x7ffffffff);
  *(ulonglong *)((int)param_2 + 0x84) =
       (ulonglong)(CONCAT14((char)(uVar7 >> 0x20),(uint)((byte)uVar7 & 0x3f)) & 0x3fffffffff);
  return;
}

