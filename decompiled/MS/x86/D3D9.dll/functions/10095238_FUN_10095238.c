/*
 * FUN_10095238 at 10095238
 * undefined4 __stdcall FUN_10095238(int param_1, uint param_2, uint param_3, uint param_4)
 * Address ranges: 10095238-100952a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10095238(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_3;
  iVar1 = param_1;
  uVar3 = 0;
  if (((param_2 < 8) && (param_3 != 0)) && (param_3 < 0x21)) {
    if (*(char *)(param_3 * 0xc + *(int *)(param_1 + -0x66ac)) == '\0') {
      uVar3 = 0x8876086c;
    }
    else {
      FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
      FUN_10017bfe((void *)(iVar1 + -0x66b4),param_2,uVar2,param_4);
      FUN_10003f7d((char *)((int)&param_1 + 3));
    }
  }
  return uVar3;
}

