/*
 * FUN_10124b24 at 10124b24
 * undefined FUN_10124b24(void)
 * Address ranges: 10124b24-10124b7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10124b24(int param_1)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4 + 0x57bc) == *(int *)(unaff_w28 + 4)) {
      *(uint *)(param_1 + 0x58ac) = *(uint *)(param_1 + 0x58ac) | 1 << (ulonglong)(uVar1 & 0x1f);
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
                    /* WARNING: Could not recover jumptable at 0x10124b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

