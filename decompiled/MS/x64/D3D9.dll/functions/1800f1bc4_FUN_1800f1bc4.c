/*
 * FUN_1800f1bc4 at 1800f1bc4
 * undefined __fastcall FUN_1800f1bc4(longlong param_1, uint param_2)
 * Address ranges: 1800f1bc4-1800f1ccc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1bc4(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180042f40(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e1924(puVar1);
    FUN_1800fc3d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e1924(puVar1);
    FUN_1800fc3d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e1924(puVar1);
    FUN_1800fc3d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e1924(puVar1);
    FUN_1800fc3d0(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_1800f72dc(param_1,(ulonglong)param_2);
  FUN_1800ef0d8(param_1,(ulonglong)param_2);
  return;
}

