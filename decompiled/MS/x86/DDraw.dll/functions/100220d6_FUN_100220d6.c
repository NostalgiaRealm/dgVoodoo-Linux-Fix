/*
 * FUN_100220d6 at 100220d6
 * undefined4 * __fastcall FUN_100220d6(undefined1 param_1)
 * Address ranges: 100220d6-10022151
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100220d6(undefined1 param_1)

{
  undefined4 *this;
  
  this = (undefined4 *)FUN_1006104a(0x17c);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_10023853(this,param_1);
    *this = &PTR_FUN_10064690;
    this[0x56] = 0;
    this[0x57] = 0;
    this[0x58] = 0;
    this[4] = &PTR_FUN_1006463c;
    this[0xe] = &PTR_FUN_10064618;
    this[0x55] = &PTR_LAB_100645b8;
    this[0x59] = 0;
    this[0x5a] = 0;
    this[0x5b] = 0;
    this[0x5c] = 0;
    this[0x5d] = 0;
    this[0x5e] = 0;
  }
  return this;
}

