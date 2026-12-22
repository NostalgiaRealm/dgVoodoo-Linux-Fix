/*
 * FUN_1007c3b0 at 1007c3b0
 * undefined FUN_1007c3b0(void)
 * Address ranges: 1007c3b0-1007c42b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1007c3b0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = (*(code *)PTR_FUN_100b203c)(param_1 + 0x4a0);
  cVar2 = FUN_1007a680(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd5d);
  *(char *)(param_2 + 0xd5d) = cVar2;
  *(byte *)(param_2 + 0xd5e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd5e);
  (*(code *)PTR_FUN_100b2090)(param_1 + 0x4a0);
  return cVar2;
}

