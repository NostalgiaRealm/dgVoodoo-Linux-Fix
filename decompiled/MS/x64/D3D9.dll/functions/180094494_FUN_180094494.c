/*
 * FUN_180094494 at 180094494
 * undefined __fastcall FUN_180094494(longlong param_1, int param_2, undefined8 * param_3)
 * Address ranges: 180094494-1800944e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094494(longlong param_1,int param_2,undefined8 *param_3)

{
  FUN_1800e5430(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1558),
                *(longlong **)(param_1 + 0x1cf20),
                (longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1710),param_2 * 0x1000,
                param_2 * 0x1000 + 0x1000,param_3,'\0','\0');
  return;
}

