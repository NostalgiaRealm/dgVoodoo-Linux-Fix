/*
 * FUN_10069440 at 10069440
 * undefined FUN_10069440(void)
 * Address ranges: 10069440-1006946f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10069440(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar2 * 0x1c + 0x20);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return;
}

