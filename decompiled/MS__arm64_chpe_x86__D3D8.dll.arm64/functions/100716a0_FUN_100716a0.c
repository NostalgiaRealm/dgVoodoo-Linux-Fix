/*
 * FUN_100716a0 at 100716a0
 * undefined FUN_100716a0(void)
 * Address ranges: 100716a0-100716ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100716a0(undefined8 param_1,byte *param_2,ulonglong param_3)

{
  uint uVar1;
  
  if ((param_3 & 0x100000000) != 0) {
    uVar1 = (uint)(param_3 >> 0x21);
    if (((ulonglong)uVar1 & 3) - 1 < 3) {
      *param_2 = *param_2 | 0xc;
    }
    else if ((uVar1 & 3) == 0) {
      param_2[4] = param_2[4] | 1;
    }
  }
  if ((int)param_3 < 0) {
    param_2[1] = 0xf;
  }
  return;
}

