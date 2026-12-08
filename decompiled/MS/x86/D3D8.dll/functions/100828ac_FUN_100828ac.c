/*
 * FUN_100828ac at 100828ac
 * undefined4 __stdcall FUN_100828ac(int param_1, int * param_2)
 * Address ranges: 100828ac-10082906
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100828ac(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  iVar1 = param_1;
  puVar3 = (uint *)(*(int *)(param_1 + -0xb4) + -0x4dd4);
  if (*(int *)(param_1 + -0xb4) == 0) {
    puVar3 = (uint *)&DAT_00000b0c;
  }
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*puVar3 >> 2) & 1);
  cVar2 = FUN_10011b38((void *)(iVar1 + -200),0,param_2);
  uVar4 = 0;
  if (cVar2 == '\0') {
    uVar4 = 0x8876086c;
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar4;
}

