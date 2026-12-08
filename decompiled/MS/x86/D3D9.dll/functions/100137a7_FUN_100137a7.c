/*
 * FUN_100137a7 at 100137a7
 * undefined __fastcall FUN_100137a7(int * param_1)
 * Address ranges: 100137a7-10013859
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100137a7(int *param_1)

{
  int *piVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  if (param_1[0x2e] != 0) {
    FUN_10012dcb((int)&uStack_8 + 3);
    if (DAT_100dfa7c != 0) {
      FUN_100298f5(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 10));
    }
    FUN_1002b16a();
    piVar1 = param_1 + 0x12;
    if (*(char *)((int)param_1 + 0xb5) == '\0') {
      FUN_1002c2d8(param_1);
      (**(code **)(*(int *)param_1[0x11] + 0x78))(*piVar1);
      FUN_1002c30e(param_1);
      FUN_10003624(param_1[0x29]);
      FUN_1002c346(param_1);
    }
    FUN_100cd4a5(DAT_100dfa74,(HWND)*piVar1,(LONG)param_1);
    (**(code **)(*(int *)param_1[0x2e] + 0x10))();
    param_1[0x2e] = 0;
    (**(code **)(*(int *)param_1[0x11] + 100))(*piVar1);
    FUN_10012e32();
  }
  FUN_1002c2a7();
  return;
}

