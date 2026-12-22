/*
 * FUN_180039ae0 at 180039ae0
 * undefined __fastcall FUN_180039ae0(longlong * param_1, uint * param_2)
 * Address ranges: 180039ae0-180039b16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039ae0(longlong *param_1,uint *param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[0x1f36];
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)param_1[0x1f3a];
  }
  FUN_18005a5d0(param_1,(longlong)(param_1 + 0x16),(longlong)(param_1 + 0x1ed0),param_2,plVar1);
  return;
}

