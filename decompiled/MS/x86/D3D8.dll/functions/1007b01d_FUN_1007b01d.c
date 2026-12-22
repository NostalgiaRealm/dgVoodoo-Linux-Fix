/*
 * FUN_1007b01d at 1007b01d
 * undefined __fastcall FUN_1007b01d(int * param_1)
 * Address ranges: 1007b01d-1007b08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007b01d(int *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[5] + -0x4dd4);
  if (param_1[5] == 0) {
    puVar1 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_100065e3((void *)(-(uint)(param_1[5] != 0) & param_1[5] - 0x58e0U),(int)param_1);
  FUN_10010997((int)param_1);
  FUN_100102ab(param_1);
  if (param_1 != (int *)0x0) {
    FUN_1007af2b(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

