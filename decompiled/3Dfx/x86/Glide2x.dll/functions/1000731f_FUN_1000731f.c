/*
 * FUN_1000731f at 1000731f
 * undefined4 __fastcall FUN_1000731f(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined1 * param_5, int param_6)
 * Address ranges: 1000731f-100073b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall
FUN_1000731f(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5,int param_6)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  if (param_6 != 1) {
LAB_100073b1:
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
  iVar2 = 0;
  do {
    if (*(char *)(iVar1 + iVar2) != (&DAT_1005197c)[iVar2]) {
      iVar2 = 0;
      goto LAB_1000736a;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  *param_5 = 1;
  param_5 = &DAT_1005197c;
  goto LAB_1000735f;
  while (iVar2 = iVar2 + 1, iVar2 != 6) {
LAB_1000736a:
    if (*(char *)(iVar1 + iVar2) != "false"[iVar2]) {
      param_6 = 0;
      in_EAX = (**(code **)(*param_2 + 0x2c))(param_3,param_4,0,&param_6);
      if (((char)in_EAX == '\0') || ((param_6 != 0 && (in_EAX = param_6, param_6 != 1))))
      goto LAB_100073b1;
      *param_5 = param_6 != 0;
      goto LAB_1000735f;
    }
  }
  *param_5 = 0;
LAB_1000735f:
  return CONCAT31((int3)((uint)param_5 >> 8),1);
}

