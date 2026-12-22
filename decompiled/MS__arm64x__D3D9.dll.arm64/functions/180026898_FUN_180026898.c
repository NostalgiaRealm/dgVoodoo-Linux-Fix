/*
 * FUN_180026898 at 180026898
 * undefined FUN_180026898(void)
 * Address ranges: 180026898-18002693f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026898(longlong *param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  int iVar4;
  
  *param_2 = 0;
  *param_3 = 0;
  cVar2 = (**(code **)(*param_1 + 0x38))();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    if (*(int *)((longlong)param_1 + 0x14) == 1) {
      *param_2 = *(int *)(&DAT_18024caa8 + (uVar3 & 0xffffffff) * 0x4c);
      iVar4 = *(int *)((longlong)&DAT_18024caa8 + (uVar3 & 0xffffffff) * 0x260 + 4);
    }
    else {
      lVar1 = (uVar3 & 0xffffffff) * 0x260;
      iVar4 = *(int *)(&DAT_18024caf0 + lVar1);
      *param_2 = *(int *)(&DAT_18024cadc + lVar1) * *(int *)(&DAT_18024caec + lVar1);
      iVar4 = *(int *)(&DAT_18024cae0 + lVar1) * iVar4;
    }
    *param_3 = iVar4;
  }
  return;
}

