/*
 * FUN_1009884b at 1009884b
 * uint __stdcall FUN_1009884b(int param_1, int param_2)
 * Address ranges: 1009884b-100988cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009884b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_1;
  uVar3 = 0;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar2 = (**(code **)(*(int *)(&DAT_100e02e8)[*(int *)(iVar1 + -0x58c4) * 0x8a] + 0x98))();
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar3 = 0x88760870;
      goto LAB_10098899;
    }
    if (iVar2 != 4) goto LAB_10098899;
  }
  uVar3 = 0x88760874;
LAB_10098899:
  FUN_10003f7d((char *)((int)&param_1 + 3));
  if (-1 < (int)uVar3) {
    uVar3 = FUN_1000822a((void *)(iVar1 + -0x66b4),param_2,'\0');
    if ((int)uVar3 < 0) {
      uVar3 = 0x88760868;
    }
  }
  return uVar3;
}

