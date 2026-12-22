/*
 * FUN_100023a0 at 100023a0
 * undefined FUN_100023a0(void)
 * Address ranges: 100023a0-100023ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100023a0(undefined8 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if ((&DAT_100cd150)[uVar2 * 0x8c] == (&DAT_100cd150)[param_2 * 0x8c]) {
      iVar1 = (&DAT_100cd154)[uVar2 * 0x8c] + iVar1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  return iVar1;
}

