/*
 * FUN_10014810 at 10014810
 * undefined FUN_10014810(void)
 * Address ranges: 10014810-10014863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10014810(uint *param_1,undefined8 param_2,uint param_3)

{
  uint local_10;
  int iStack_c;
  
  iStack_c = 0;
  local_10 = 0;
  do {
    if (param_1[local_10 + 6] == (param_3 & 0xffff)) goto LAB_10014858;
    local_10 = local_10 + 1;
  } while (local_10 < 0x10);
  local_10 = *param_1 | 0x80000000;
  iStack_c = (param_3 & 0xffff) << 4;
LAB_10014858:
  return CONCAT44(iStack_c,local_10);
}

