/*
 * FUN_180099354 at 180099354
 * bool __fastcall FUN_180099354(longlong param_1, int param_2, int param_3)
 * Address ranges: 180099354-1800993a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180099354(longlong param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x20) * ZEXT416((uint)(param_2 * param_3)),0));
  *(undefined1 **)(param_1 + 0x24) = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    FUN_1800fa68c(puVar1,0,(ulonglong)(uint)(param_2 * param_3 * 0x20));
  }
  return *(longlong *)(param_1 + 0x24) != 0;
}

