/*
 * FUN_1000ae9b at 1000ae9b
 * undefined4 __fastcall FUN_1000ae9b(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 1000ae9b-1000af1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall
FUN_1000ae9b(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_6 != 1) {
LAB_1000af1b:
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
  iVar3 = 0;
  pcVar2 = "disable";
  do {
    if (*(char *)(iVar1 + iVar3) != "disable"[iVar3]) {
      iVar3 = 0;
      goto LAB_1000aee0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  *param_5 = 0;
LAB_1000aed5:
  return CONCAT31((int3)((uint)pcVar2 >> 8),1);
  while (iVar3 = iVar3 + 1, iVar3 != 7) {
LAB_1000aee0:
    pcVar2 = (char *)param_5;
    if (*(char *)(iVar1 + iVar3) != "enable"[iVar3]) {
      iVar3 = 0;
      goto LAB_1000af01;
    }
  }
  *param_5 = 1;
  goto LAB_1000aed5;
  while (iVar3 = iVar3 + 1, iVar3 != 0xc) {
LAB_1000af01:
    in_EAX = 0;
    if (*(char *)(iVar1 + iVar3) != "enablebreak"[iVar3]) goto LAB_1000af1b;
  }
  *param_5 = 2;
  goto LAB_1000aed5;
}

