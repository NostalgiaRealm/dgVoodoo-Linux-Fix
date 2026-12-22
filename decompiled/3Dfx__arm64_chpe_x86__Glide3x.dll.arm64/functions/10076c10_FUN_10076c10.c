/*
 * FUN_10076c10 at 10076c10
 * undefined FUN_10076c10(void)
 * Address ranges: 10076c10-10076c8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10076c10(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = (*(code *)PTR_FUN_100aa03c)(param_1 + 0x4a0);
  cVar2 = FUN_10074ee0(uVar3,param_2);
  cVar1 = *(char *)(param_2 + 0xd5d);
  *(char *)(param_2 + 0xd5d) = cVar2;
  *(byte *)(param_2 + 0xd5e) = cVar2 != cVar1 | *(byte *)(param_2 + 0xd5e);
  (*(code *)PTR_FUN_100aa090)(param_1 + 0x4a0);
  return cVar2;
}

