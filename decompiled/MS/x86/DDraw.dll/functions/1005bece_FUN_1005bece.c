/*
 * FUN_1005bece at 1005bece
 * bool __fastcall FUN_1005bece(int * param_1)
 * Address ranges: 1005bece-1005bf2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1005bece(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[3] = 0;
  piVar1 = *(int **)(param_1[1] * 0x18 + *param_1);
  iVar2 = (**(code **)(*piVar1 + 0x6c))
                    (piVar1,&DAT_1006721c,0,&DAT_10067230,0x400,0,&DAT_10064128,param_1 + 2);
  if (-1 < iVar2) {
    piVar1 = (int *)param_1[2];
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    (**(code **)(*piVar1 + 0x20))(piVar1,0,&local_10,&local_8);
  }
  return -1 < iVar2;
}

