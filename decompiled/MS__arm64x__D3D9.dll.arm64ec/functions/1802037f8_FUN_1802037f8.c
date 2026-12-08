/*
 * FUN_1802037f8 at 1802037f8
 * undefined FUN_1802037f8(void)
 * Address ranges: 1802037f8-18020385b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1802037f8(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = thunk_FUN_1802239d8(param_1 + 0x620);
  cVar2 = FUN_180202318(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd6d);
  *(char *)(param_2 + 0xd6d) = cVar2;
  *(byte *)(param_2 + 0xd6e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd6e);
  thunk_FUN_1802239ec(param_1 + 0x620);
  return cVar2;
}

