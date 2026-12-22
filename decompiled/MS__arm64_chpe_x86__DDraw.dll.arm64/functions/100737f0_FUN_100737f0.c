/*
 * FUN_100737f0 at 100737f0
 * undefined FUN_100737f0(void)
 * Address ranges: 100737f0-1007396f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100737f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10075088(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_100c32a0);
  FUN_100753e0(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_100c3440);
  FUN_100756b0(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_100761d0(param_1,*(undefined4 *)(*piVar1 + 8));
  piVar2 = (int *)(param_1 + *(int *)(*piVar1 + 8) * 0x1510 + 0x598);
  uVar5 = ZEXT48(piVar2);
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 0x47c);
  if (*piVar2 != iVar3) {
    *piVar2 = iVar3;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,1,1,uVar5 & 0xffffffff);
  }
  FUN_10076088(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_10076148(param_1,*(undefined4 *)(*piVar1 + 8));
  return 1;
}

