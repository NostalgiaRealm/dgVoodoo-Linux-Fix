/*
 * FUN_10046df0 at 10046df0
 * undefined FUN_10046df0(void)
 * Address ranges: 10046df0-10046f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10046df0(ulonglong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
            ulonglong param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int extraout_w11;
  code *extraout_w11_00;
  int extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined4 local_220 [2];
  undefined4 auStack_218 [6];
  undefined1 auStack_200 [464];
  
  uVar9 = param_1 & 0xffffffff;
  param_3 = param_3 & 0xffffffff;
  param_5 = param_5 & 0xffffffff;
  uVar2 = *(uint *)((int)param_1 + 8);
  uVar8 = (ulonglong)uVar2;
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar10 = ZEXT48(auStack_200);
    do {
      iVar5 = (int)uVar7;
      iVar1 = (int)uVar9 + (uint)*(byte *)(iVar5 + (int)uVar9 + 0x9c) * 8;
      bVar3 = *(byte *)(iVar1 + 0x19);
      iVar6 = iVar5;
      uVar4 = FUN_1008a6d8(bVar3,param_3);
      uVar7 = (ulonglong)(iVar6 + 1U);
      auStack_218[iVar5 * 7] = uVar4;
      *(uint *)(extraout_w15 + iVar5 * 0x1c) = bVar3 & 0xf;
      *(undefined4 *)(extraout_w14 + iVar5 * 0x1c) =
           *(undefined4 *)(&DAT_1014b798 + (uint)*(byte *)(iVar1 + 0x18) * 4);
      *(int *)(extraout_w13 + iVar5 * 0x1c) = (int)*(char *)(iVar1 + 0x14);
      *(uint *)(extraout_w12 + iVar5 * 0x1c) = (uint)*(byte *)(iVar1 + 0x17) << 2;
      *(undefined4 *)(extraout_w11 + iVar5 * 0x1c) = 0;
      *(undefined4 *)((int)uVar10 + iVar5 * 0x1c) = 0;
      param_3 = extraout_x1;
    } while (iVar6 + 1U < (uint)uVar8);
  }
  local_220[0] = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11_00)(param_5 & 0xffffffff,auStack_218,uVar7 & 0xffffffff,extraout_x1_00 & 0xffffffff
                     ,param_4 & 0xffffffff,local_220);
  return local_220[0];
}

