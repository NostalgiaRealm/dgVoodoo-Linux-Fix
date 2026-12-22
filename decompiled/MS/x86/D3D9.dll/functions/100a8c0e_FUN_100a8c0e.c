/*
 * FUN_100a8c0e at 100a8c0e
 * undefined4 __fastcall FUN_100a8c0e(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 100a8c0e-100a8c92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall
FUN_100a8c0e(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_6 != 1) {
LAB_100a8c8e:
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
  iVar3 = 0;
  pcVar2 = "disable";
  do {
    if (*(char *)(iVar1 + iVar3) != "disable"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a8c53;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  *param_5 = 0;
LAB_100a8c48:
  return CONCAT31((int3)((uint)pcVar2 >> 8),1);
  while (iVar3 = iVar3 + 1, iVar3 != 7) {
LAB_100a8c53:
    pcVar2 = (char *)param_5;
    if (*(char *)(iVar1 + iVar3) != "enable"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a8c74;
    }
  }
  *param_5 = 1;
  goto LAB_100a8c48;
  while (iVar3 = iVar3 + 1, iVar3 != 0xc) {
LAB_100a8c74:
    in_EAX = 0;
    if (*(char *)(iVar1 + iVar3) != "enablebreak"[iVar3]) goto LAB_100a8c8e;
  }
  *param_5 = 2;
  goto LAB_100a8c48;
}

