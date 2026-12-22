/*
 * FUN_10013953 at 10013953
 * undefined __fastcall FUN_10013953(int * param_1)
 * Address ranges: 10013953-10013a3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10013953(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  if (param_1[0x2e] != 0) {
    FUN_10012e7c((int)&uStack_8 + 3);
    if (DAT_100e0a7c != 0) {
      FUN_10029939(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 10));
    }
    FUN_1002b0de();
    piVar1 = param_1 + 0x11;
    piVar2 = param_1 + 0x12;
    if (*(char *)((int)param_1 + 0xb5) == '\0') {
      FUN_1002c22a(param_1);
      (**(code **)(*(int *)*piVar1 + 0x78))(*piVar2);
      FUN_1002c260(param_1);
      FUN_100035dd(param_1[0x29]);
      FUN_1002c298(param_1);
    }
    FUN_100cdd7b(DAT_100e0a74,(HWND)*piVar2,(LONG)param_1);
    (**(code **)(*(int *)param_1[0x2e] + 0x10))();
    param_1[0x2e] = 0;
    (**(code **)(*(int *)*piVar1 + 100))(*piVar2);
    piVar2 = param_1 + 0x32;
    for (uVar3 = 0; uVar3 < (uint)param_1[0x33]; uVar3 = uVar3 + 1) {
      (**(code **)(*(int *)*piVar1 + 100))(*(undefined4 *)(*piVar2 + uVar3 * 4));
    }
    thunk_FUN_100d0aac((LPVOID)*piVar2);
    *piVar2 = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    FUN_10012ee0();
  }
  FUN_1002c1f9();
  return;
}

