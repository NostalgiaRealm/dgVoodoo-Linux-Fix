/*
 * FUN_18005ec40 at 18005ec40
 * undefined1 * __fastcall FUN_18005ec40(void)
 * Address ranges: 18005ec40-18005ec8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18005ec40(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_1800f9ccc(0x1ebf0);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_180058a70((longlong)puVar1);
    FUN_180058a70((longlong)(puVar1 + 0xf5d0));
    FUN_1800fa68c(puVar1,0,0x1ebf0);
    return puVar1;
  }
  return (undefined1 *)0x0;
}

