/*
 * FUN_10019030 at 10019030
 * undefined __fastcall FUN_10019030(int param_1)
 * Address ranges: 10019030-100190cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10019030(int param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(param_1 + 0x318c);
  local_8 = *(undefined4 *)(param_1 + 0x3190);
  piVar1 = *(int **)(*(int *)(param_1 + 0x3188) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0,2,&local_c);
  piVar1 = *(int **)(*(int *)(param_1 + 0x3188) + 4);
  (**(code **)(*piVar1 + 0x40))(piVar1,0,2,&local_c);
  local_18 = *(undefined4 *)(param_1 + 0x31a0);
  local_14 = *(undefined4 *)(param_1 + 0x31a4);
  local_10 = *(undefined4 *)(param_1 + 0x31a8);
  FUN_10041dd2(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),8,3,(int)&local_18);
  FUN_10041dd2(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),0xc,1,param_1 + 0x31b0);
  return;
}

