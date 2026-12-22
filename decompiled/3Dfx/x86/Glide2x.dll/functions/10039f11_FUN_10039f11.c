/*
 * FUN_10039f11 at 10039f11
 * int __stdcall FUN_10039f11(int * param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 10039f11-10039f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10039f37) */

int FUN_10039f11(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  
  iVar3 = param_1[3];
  uVar2 = *(ulonglong *)(param_1 + 4);
  uVar4 = (**(code **)(**(int **)(*param_1 + 0xc) + 0x20))(*(int **)(*param_1 + 0xc));
  if (uVar4 < uVar2) {
    iVar1 = param_1[1];
    if (param_3 == *param_1) {
      if (param_4 == iVar1) {
        iVar3 = param_1[3];
      }
      else if (iVar1 != -1) {
        FUN_1003d785((void *)(iVar1 + 4),'\0');
      }
    }
    else {
      if (iVar1 != -1) {
        FUN_1003d785((void *)(iVar1 + 4),'\0');
      }
      if (param_4 != -1) {
        FUN_1003d785((void *)(param_4 + 4),'\0');
      }
      (**(code **)(**(int **)(param_3 + 8) + 0x3c))
                (*(int **)(param_3 + 8),*(undefined4 *)(*param_1 + 0xc),param_1[4],param_1[5]);
    }
  }
  return iVar3;
}

