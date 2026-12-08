/*
 * FUN_10016206 at 10016206
 * undefined __fastcall FUN_10016206(int param_1)
 * Address ranges: 10016206-1001634f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10016206(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
  iVar1 = *(int *)(iVar3 + 0x938);
  iVar3 = *(int *)(iVar3 + 0x93c);
  local_c = *(undefined4 *)(param_1 + 0x31b0);
  local_8 = *(undefined4 *)(param_1 + 0x31b4);
  FUN_1003d78f(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),2,&local_c);
  FUN_1003990f(*(void **)(*(int *)(param_1 + 0x3180) + 0x176c0),*(undefined4 *)(param_1 + 0x31b0),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1344),iVar1,iVar3);
  FUN_1003990f(*(void **)(*(int *)(param_1 + 0x3180) + 0x176c0),*(undefined4 *)(param_1 + 0x31b4),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1344),iVar1,iVar3);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x31b0) + 0x28))
                            (*(int **)(param_1 + 0x31b0),local_14);
  FUN_1003d9fa(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),7,*piVar2,piVar2[1]);
  iVar3 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x31a8) + 0x2c))(*(int **)(param_1 + 0x31a8));
  FUN_1003da4c(iVar3,6,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  FUN_1003d391(*(void **)(*(int *)(param_1 + 0x3188) + 0x1344),*(uint *)(param_1 + 0x31a8),0,1,0x80)
  ;
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      if (*(char *)(param_1 + 0x3156 + iVar3) != '\0') {
        FUN_10026cc0(*(int *)(param_1 + 0xca4c + iVar3 * 4));
        *(undefined1 *)(param_1 + 0x3156 + iVar3) = 0;
      }
      FUN_1002bfc1(*(undefined4 **)(param_1 + 0xca4c + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  return;
}

