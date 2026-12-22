/*
 * FUN_100304a0 at 100304a0
 * undefined FUN_100304a0(void)
 * Address ranges: 100304a0-100306af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100304a0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_w9;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint uStack_4c;
  undefined1 local_47;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  piVar1 = (int *)(param_1 + 4);
  iVar6 = *piVar1;
  iVar3 = *(int *)(iVar6 + 4);
  iVar4 = *(int *)(iVar3 + 0x18);
  uVar5 = *(uint *)(iVar3 + 0xc2) & 4;
  local_3c = *(undefined4 *)(iVar3 + 0xde);
  uStack_40 = *(undefined4 *)(iVar3 + 0xda);
  iVar3 = FUN_1005c2a0((int *)(iVar6 + 4));
  local_70 = *(undefined4 *)(iVar6 + 0xa4);
  uStack_54 = *(undefined4 *)(&DAT_100a0e18 + iVar3 * 4);
  uStack_74 = *(undefined4 *)(iVar6 + 0xa0);
  local_78 = *(undefined4 *)(iVar6 + 0x94);
  uStack_7c = *(undefined4 *)(iVar6 + 0x2960);
  uStack_5c = *(undefined4 *)(&DAT_100a1910 + *(int *)(extraout_w9 + 0x1c) * 4);
  local_60 = *(undefined4 *)(iVar6 + 0xb8);
  uStack_64 = *(undefined4 *)(iVar6 + 0xb4);
  local_68 = *(undefined4 *)(iVar6 + 0xac);
  uStack_6c = *(undefined4 *)(iVar6 + 0xa8);
  uStack_4c = (uint)(uVar5 != 0);
  local_47 = iVar4 == 1;
  local_58 = 0;
  local_44 = 0;
  local_80 = param_1;
  iVar4 = FUN_10071a00(*(undefined4 *)(iVar6 + 0x295c),&local_80);
  FUN_10072af8(*(undefined4 *)(*piVar1 + 0x295c),*(undefined4 *)(*piVar1 + 0x94),0);
  FUN_1002e1b0(param_1);
  iVar3 = *piVar1;
  iVar6 = 0x1d58;
  if (*(char *)(*(int *)(iVar3 + 4) + 0x50) != '\0') {
    iVar6 = 0x1158;
  }
  FUN_10072f30(*(undefined4 *)(iVar3 + 0x295c),*(int *)(param_1 + 8),iVar3 + iVar6,iVar3 + 0x2958);
  if (iVar4 != 0) {
    *(int *)(param_1 + 8) = iVar4;
    (*pcVar2)();
    (*extraout_w11_00)(param_1);
  }
  return iVar4 != 0;
}

