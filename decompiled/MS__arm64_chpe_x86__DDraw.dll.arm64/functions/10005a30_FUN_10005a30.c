/*
 * FUN_10005a30 at 10005a30
 * undefined FUN_10005a30(void)
 * Address ranges: 10005a30-10005b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005a30(int param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  *param_2 = 0;
  *param_3 = 0;
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar2 = (*extraout_w11)(param_1);
  if (cVar2 != '\0') {
    (*pcVar1)();
    iVar3 = (*extraout_w11_00)(param_1);
    if (*(int *)(param_1 + 0xc) == 1) {
      *param_2 = *(int *)(&DAT_100cd2b4 + iVar3 * 0x46);
      iVar4 = *(int *)((int)&DAT_100cd2b4 + iVar3 * 0x230 + 4);
    }
    else {
      iVar3 = iVar3 * 0x230;
      iVar4 = *(int *)(&DAT_100cd2fc + iVar3);
      *param_2 = *(int *)(&DAT_100cd2e8 + iVar3) * *(int *)(&DAT_100cd2f8 + iVar3);
      iVar4 = *(int *)(&DAT_100cd2ec + iVar3) * iVar4;
    }
    *param_3 = iVar4;
  }
  return;
}

