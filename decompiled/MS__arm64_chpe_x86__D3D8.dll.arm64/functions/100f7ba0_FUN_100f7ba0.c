/*
 * FUN_100f7ba0 at 100f7ba0
 * undefined FUN_100f7ba0(void)
 * Address ranges: 100f7ba0-100f7c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100f7ba0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = (*(code *)PTR_FUN_10154074)(param_1 + 0x4a0);
  cVar2 = FUN_100f5fd8(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd5d);
  *(char *)(param_2 + 0xd5d) = cVar2;
  *(byte *)(param_2 + 0xd5e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd5e);
  (*(code *)PTR_FUN_101540c0)(param_1 + 0x4a0);
  return cVar2;
}

