/*
 * FUN_1000f973 at 1000f973
 * undefined __fastcall FUN_1000f973(int * param_1)
 * Address ranges: 1000f973-1000fa25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f973(int *param_1)

{
  int *piVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  if (param_1[0x2e] != 0) {
    FUN_1000efae((int)&uStack_8 + 3);
    if (DAT_100ba2bc != 0) {
      FUN_10022205(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 10));
    }
    FUN_10023aa0();
    piVar1 = param_1 + 0x12;
    if (*(char *)((int)param_1 + 0xb5) == '\0') {
      FUN_10024c0e(param_1);
      (**(code **)(*(int *)param_1[0x11] + 0x78))(*piVar1);
      FUN_10024c44(param_1);
      FUN_100031bc(param_1[0x29]);
      FUN_10024c7c(param_1);
    }
    FUN_100aaaf2(DAT_100ba2b4,(HWND)*piVar1,(LONG)param_1);
    (**(code **)(*(int *)param_1[0x2e] + 0x10))();
    param_1[0x2e] = 0;
    (**(code **)(*(int *)param_1[0x11] + 100))(*piVar1);
    FUN_1000f015();
  }
  FUN_10024bdd();
  return;
}

