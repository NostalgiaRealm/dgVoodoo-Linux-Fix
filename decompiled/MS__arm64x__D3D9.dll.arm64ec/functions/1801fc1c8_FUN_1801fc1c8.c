/*
 * FUN_1801fc1c8 at 1801fc1c8
 * undefined FUN_1801fc1c8(void)
 * Address ranges: 1801fc1c8-1801fc22b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801fc1c8(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = thunk_FUN_18021cdd8(param_1 + 0x620);
  cVar2 = FUN_1801fac00(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd6d);
  *(char *)(param_2 + 0xd6d) = cVar2;
  *(byte *)(param_2 + 0xd6e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd6e);
  thunk_FUN_18021cdec(param_1 + 0x620);
  return cVar2;
}

