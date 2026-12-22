/*
 * FUN_10077560 at 10077560
 * undefined FUN_10077560(void)
 * Address ranges: 10077560-1007762f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077560(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_100b203c)(param_1 + 0x4a0);
  iVar2 = param_1 + param_2 * 0x1510;
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x604 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x5d4 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xc);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_100b2090)(param_1 + 0x4a0);
  return;
}

