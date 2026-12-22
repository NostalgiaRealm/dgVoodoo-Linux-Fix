/*
 * FUN_10055130 at 10055130
 * undefined FUN_10055130(void)
 * Address ranges: 10055130-10055293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10055130(ulonglong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
            ulonglong param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int extraout_w1;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int extraout_w11;
  code *extraout_w11_00;
  int extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined4 local_740 [2];
  uint auStack_738 [450];
  
  uVar8 = param_1 & 0xffffffff;
  param_3 = param_3 & 0xffffffff;
  param_5 = param_5 & 0xffffffff;
  uVar3 = *(uint *)((int)param_1 + 8);
  uVar7 = (ulonglong)uVar3;
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = (int)uVar6;
      iVar9 = (int)uVar8 + (uint)*(byte *)(iVar4 + (int)uVar8 + 0x214) * 8;
      bVar1 = *(byte *)(iVar9 + 0x19);
      iVar5 = iVar4;
      uVar3 = FUN_100acb00(bVar1);
      auStack_738[iVar4 * 7] = uVar3;
      auStack_738[iVar4 * 7 + 1] = bVar1 & 0xf;
      *(undefined4 *)(extraout_w15 + iVar4 * 0x1c) =
           *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(iVar9 + 0x18) * 4);
      cVar2 = *(char *)(iVar9 + 0x14);
      *(int *)(extraout_w14 + iVar4 * 0x1c) = (int)cVar2;
      *(uint *)(extraout_w13 + iVar4 * 0x1c) = (uint)*(byte *)(iVar9 + 0x17) << 2;
      if (extraout_w1 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(extraout_w1 + cVar2 * 4);
      }
      uVar6 = (ulonglong)(iVar5 + 1U);
      *(uint *)(extraout_w12 + iVar4 * 0x1c) = (uint)(iVar9 != 0);
      *(int *)(extraout_w11 + iVar4 * 0x1c) = iVar9;
    } while (iVar5 + 1U < (uint)uVar7);
  }
  local_740[0] = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11_00)(param_5 & 0xffffffff,auStack_738,uVar6 & 0xffffffff,param_3 & 0xffffffff,
                     param_4 & 0xffffffff,local_740);
  return local_740[0];
}

