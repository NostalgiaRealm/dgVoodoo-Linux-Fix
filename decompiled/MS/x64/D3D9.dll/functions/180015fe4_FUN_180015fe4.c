/*
 * FUN_180015fe4 at 180015fe4
 * bool __fastcall FUN_180015fe4(longlong param_1, undefined8 param_2)
 * Address ranges: 180015fe4-180016039
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180015fe4(longlong param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0xc0))
                    (*(longlong **)(param_1 + 0x80),param_2,*(undefined4 *)(param_1 + 0xc0),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0),
                     *(char *)(param_1 + 0xf9) == '\0');
  return cVar1 != '\0';
}

