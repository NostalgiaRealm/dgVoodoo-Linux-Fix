/*
 * FUN_1015cd94 at 1015cd94
 * undefined FUN_1015cd94(void)
 * Address ranges: 1015cd94-1015cdeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015cd94(int param_1)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4 + 26000) == *(int *)(unaff_w28 + 4)) {
      *(uint *)(param_1 + 0x668c) = *(uint *)(param_1 + 0x668c) | 1 << (ulonglong)(uVar1 & 0x1f);
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
                    /* WARNING: Could not recover jumptable at 0x1015cde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

