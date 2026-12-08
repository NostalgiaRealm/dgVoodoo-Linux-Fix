/*
 * FUN_1003cbbd at 1003cbbd
 * undefined4 * __fastcall FUN_1003cbbd(undefined4 param_1)
 * Address ranges: 1003cbbd-1003cc23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1003cbbd(undefined4 param_1)

{
  undefined4 *this;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1005c915(100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    this = puVar1 + 1;
    puVar1[2] = 0;
    *this = 0;
    FUN_1005cb8c(puVar1 + 3,0,0x54);
    *puVar1 = &PTR_FUN_10060584;
    puVar1[0x18] = param_1;
    FUN_1004b7a3(this,&DAT_1005e2a0);
    FUN_1004b7a3(this,&DAT_1005e1c0);
    FUN_1004b7a3(this,&DAT_1005e1d0);
  }
  return puVar1;
}

