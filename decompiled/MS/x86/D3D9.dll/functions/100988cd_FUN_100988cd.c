/*
 * FUN_100988cd at 100988cd
 * uint __stdcall FUN_100988cd(int param_1, int param_2)
 * Address ranges: 100988cd-1009894f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100988cd(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = param_1;
  uVar4 = 0;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar2 = (**(code **)(*(int *)(&DAT_100e12e8)[*(int *)(iVar1 + -0x58c4) * 0x8c] + 0x98))();
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar4 = 0x88760870;
      goto LAB_1009891b;
    }
    if (iVar2 != 4) goto LAB_1009891b;
  }
  uVar4 = 0x88760874;
LAB_1009891b:
  FUN_10003f38((char *)((int)&param_1 + 3));
  if (-1 < (int)uVar4) {
    uVar3 = FUN_100081b4((void *)(iVar1 + -0x66b4),param_2,'\0');
    uVar4 = 0x88760868;
    if (-1 < (int)uVar3) {
      uVar4 = uVar3;
    }
  }
  return uVar4;
}

