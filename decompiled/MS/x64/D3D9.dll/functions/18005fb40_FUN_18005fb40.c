/*
 * FUN_18005fb40 at 18005fb40
 * undefined1 * __fastcall FUN_18005fb40(void)
 * Address ranges: 18005fb40-18005fb8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18005fb40(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_1800fc3ac(0x1ebf0);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_180059b60((longlong)puVar1);
    FUN_180059b60((longlong)(puVar1 + 0xf5d0));
    FUN_1800fc580(puVar1,0,0x1ebf0);
    return puVar1;
  }
  return (undefined1 *)0x0;
}

