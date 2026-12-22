/*
 * FUN_1007ca75 at 1007ca75
 * undefined4 __stdcall FUN_1007ca75(int param_1, uint param_2, int * param_3)
 * Address ranges: 1007ca75-1007caf0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ca75(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = param_3;
  if (7 < param_2) {
    return 0x8876086c;
  }
  FUN_100038a1((void *)((int)&param_3 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  piVar4 = (int *)0x0;
  piVar3 = (int *)0x0;
  if (piVar1 == (int *)0x0) goto LAB_1007cac3;
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
  if (iVar2 != 3) {
    if (iVar2 == 4) {
      piVar3 = piVar1 + -0x32;
      goto LAB_1007cac3;
    }
    if (iVar2 != 5) goto LAB_1007cac3;
  }
  piVar4 = piVar1 + -0x1e;
LAB_1007cac3:
  FUN_10005c21((void *)(param_1 + -0x58e0),param_2,piVar4,piVar3);
  FUN_100038ea((char *)((int)&param_3 + 3));
  return 0;
}

