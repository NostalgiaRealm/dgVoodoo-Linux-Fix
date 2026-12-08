/*
 * FUN_100226a2 at 100226a2
 * undefined4 * __fastcall FUN_100226a2(undefined4 param_1)
 * Address ranges: 100226a2-100226be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100226a2(undefined4 param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)FUN_10060eda(0x60);
  if (this != (void *)0x0) {
    puVar1 = FUN_10022fdf(this,param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

