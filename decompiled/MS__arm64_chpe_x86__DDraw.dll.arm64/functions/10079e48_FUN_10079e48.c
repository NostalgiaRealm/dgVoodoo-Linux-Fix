/*
 * FUN_10079e48 at 10079e48
 * undefined FUN_10079e48(void)
 * Address ranges: 10079e48-10079ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10079e48(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = (*(code *)PTR_FUN_100c90b0)(param_1 + 0x4a0);
  cVar2 = FUN_10078280(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd5d);
  *(char *)(param_2 + 0xd5d) = cVar2;
  *(byte *)(param_2 + 0xd5e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd5e);
  (*(code *)PTR_FUN_100c9100)(param_1 + 0x4a0);
  return cVar2;
}

