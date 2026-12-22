/*
 * FUN_100167f9 at 100167f9
 * undefined __fastcall FUN_100167f9(int param_1)
 * Address ranges: 100167f9-1001693b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100167f9(int param_1)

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
  FUN_1003ddcf(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),2,&local_c);
  FUN_10039f9f(*(void **)(*(int *)(param_1 + 0x3180) + 0x176c0),*(uint *)(param_1 + 0x31b0),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1344),iVar1,iVar3);
  FUN_10039f9f(*(void **)(*(int *)(param_1 + 0x3180) + 0x176c0),*(uint *)(param_1 + 0x31b4),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3188) + 0x1344),iVar1,iVar3);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x31b0) + 0x28))
                            (*(int **)(param_1 + 0x31b0),local_14);
  FUN_1003e029(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),7,*piVar2,piVar2[1]);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x31a8) + 0x2c))(*(int **)(param_1 + 0x31a8));
  FUN_1003e07b(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),6,(int)uVar4,
               (int)((ulonglong)uVar4 >> 0x20));
  FUN_1003d9be(*(void **)(*(int *)(param_1 + 0x3188) + 0x1344),*(uint *)(param_1 + 0x31a8),0,1,0x80)
  ;
  for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar3 = iVar3 + 1) {
    if (*(char *)(iVar3 + 0x3156 + param_1) != '\0') {
      FUN_1002722d(*(int *)(param_1 + 0xca4c + iVar3 * 4));
      *(undefined1 *)(iVar3 + 0x3156 + param_1) = 0;
    }
    FUN_1002c4c2(*(undefined4 **)(param_1 + 0xca4c + iVar3 * 4));
  }
  return;
}

