/*
 * FUN_1000f9ce at 1000f9ce
 * undefined __fastcall FUN_1000f9ce(int * param_1)
 * Address ranges: 1000f9ce-1000fab9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f9ce(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  if (param_1[0x2e] != 0) {
    FUN_1000ef8b((int)&uStack_8 + 3);
    if (DAT_100bc2bc != 0) {
      FUN_100220b8(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 10));
    }
    FUN_10023892();
    piVar1 = param_1 + 0x11;
    piVar2 = param_1 + 0x12;
    if (*(char *)((int)param_1 + 0xb5) == '\0') {
      FUN_100249de(param_1);
      (**(code **)(*(int *)*piVar1 + 0x78))(*piVar2);
      FUN_10024a14(param_1);
      FUN_1000317f(param_1[0x29]);
      FUN_10024a4c(param_1);
    }
    FUN_100ab64e(DAT_100bc2b4,(HWND)*piVar2,(LONG)param_1);
    (**(code **)(*(int *)param_1[0x2e] + 0x10))();
    param_1[0x2e] = 0;
    (**(code **)(*(int *)*piVar1 + 100))(*piVar2);
    piVar2 = param_1 + 0x32;
    for (uVar3 = 0; uVar3 < (uint)param_1[0x33]; uVar3 = uVar3 + 1) {
      (**(code **)(*(int *)*piVar1 + 100))(*(undefined4 *)(*piVar2 + uVar3 * 4));
    }
    thunk_FUN_100ae36c((LPVOID)*piVar2);
    *piVar2 = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    FUN_1000efef();
  }
  FUN_100249ad();
  return;
}

