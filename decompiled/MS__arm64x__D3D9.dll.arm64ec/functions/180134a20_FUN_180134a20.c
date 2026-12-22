/*
 * FUN_180134a20 at 180134a20
 * undefined FUN_180134a20(void)
 * Address ranges: 180134a20-180134a97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180134a20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180223a50;
  FUN_1801351b0();
  FUN_180142c28(param_1 + 0x1ef0);
  FUN_18021c0c0(param_1[0x1eea]);
  FUN_180140af0(param_1 + 0x1ee5);
  *param_1 = &PTR_FUN_180223c58;
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x10590);
  }
  return param_1;
}

