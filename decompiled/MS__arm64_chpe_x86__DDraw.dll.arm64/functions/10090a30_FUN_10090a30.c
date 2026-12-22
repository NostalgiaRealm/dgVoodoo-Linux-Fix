/*
 * FUN_10090a30 at 10090a30
 * undefined FUN_10090a30(void)
 * Address ranges: 10090a30-10090ad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10090a30(undefined8 param_1,uint *param_2)

{
  return (((ulonglong)*param_2 & 3) << 2 | (ulonglong)(param_2[9] != 0) << 8 |
          (ulonglong)(param_2[8] != 0) << 7 | (ulonglong)(param_2[6] != 0) << 6 |
          (ulonglong)(param_2[7] != 0) << 5 | (ulonglong)(param_2[2] != 0) << 4 |
         (ulonglong)param_2[1] & 3) ^ (ulonglong)param_2[5] |
         (ulonglong)(param_2[4] ^ param_2[3]) << 0x20;
}

