/*
 * FUN_10065cc0 at 10065cc0
 * undefined FUN_10065cc0(void)
 * Address ranges: 10065cc0-10065de3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10065cc0(ulonglong param_1,undefined8 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 extraout_x1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int extraout_w11;
  int extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined1 auStack_1e8 [456];
  ulonglong uVar7;
  
  uVar4 = *(uint *)((int)param_2 + 8);
  uVar8 = (ulonglong)uVar4;
  uVar7 = param_1 & 0xffffffff;
  iVar6 = (int)param_1;
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar11 = ZEXT48(auStack_1f0);
    uVar10 = ZEXT48(auStack_1ec);
    uVar9 = ZEXT48(auStack_1e8);
    uVar4 = uVar5;
    do {
      iVar1 = (int)param_2 + (uint)*(byte *)(uVar4 + (int)param_2 + 0x9c) * 8;
      bVar2 = *(byte *)(iVar1 + 0x19);
      uVar5 = uVar4;
      uVar3 = FUN_1008a6d8(bVar2);
      iVar6 = (int)uVar7;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(extraout_w14 + uVar4 * 0x1c) = uVar3;
      *(uint *)(extraout_w13 + uVar4 * 0x1c) = bVar2 & 0xf;
      *(undefined4 *)(extraout_w12 + uVar4 * 0x1c) =
           *(undefined4 *)(extraout_w15 + (uint)*(byte *)(iVar1 + 0x18) * 4);
      *(int *)(extraout_w11 + uVar4 * 0x1c) = (int)*(char *)(iVar1 + 0x14);
      *(uint *)((int)uVar11 + uVar4 * 0x1c) = (uint)*(byte *)(iVar1 + 0x17) << 2;
      *(undefined4 *)((int)uVar10 + uVar4 * 0x1c) = 0;
      *(undefined4 *)((int)uVar9 + uVar4 * 0x1c) = 0;
      param_2 = extraout_x1;
      uVar4 = uVar5;
    } while (uVar5 < (uint)uVar8);
  }
  uVar3 = FUN_101017f8(*(int *)(iVar6 + 4) + *(int *)(iVar6 + 8) * 0x1700 + 0x1d30,auStack_200,uVar5
                      );
  return uVar3;
}

