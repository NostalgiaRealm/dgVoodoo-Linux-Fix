/*
 * FUN_100b4e34 at 100b4e34
 * undefined FUN_100b4e34(void)
 * Address ranges: 100b4e34-100b4e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b4e34(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int unaff_w28;
  
  pcVar3 = *(char **)(unaff_w28 + 4);
  pcVar2 = *(char **)(unaff_w28 + 8);
  iVar1 = *(int *)(unaff_w28 + 0xc);
  if (iVar1 != 0) {
    for (; (iVar1 = iVar1 + -1, iVar1 != 0 && (*pcVar3 == *pcVar2)); pcVar3 = pcVar3 + 1) {
      pcVar2 = pcVar2 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x100b4e84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

