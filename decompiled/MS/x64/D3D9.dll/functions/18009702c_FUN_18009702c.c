/*
 * FUN_18009702c at 18009702c
 * undefined8 * __fastcall FUN_18009702c(undefined8 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined1 param_7)
 * Address ranges: 18009702c-1800970df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18009702c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  bool bVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1800fc3ac(0x50);
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar2 + 3) = param_6;
    *(undefined1 *)((longlong)puVar2 + 0x1c) = param_7;
    *(undefined4 *)(puVar2 + 1) = param_2;
    *(undefined4 *)((longlong)puVar2 + 0xc) = param_3;
    *(undefined4 *)(puVar2 + 2) = param_4;
    *(undefined4 *)((longlong)puVar2 + 0x14) = param_5;
    *(undefined2 *)((longlong)puVar2 + 0x1d) = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = param_1;
    *puVar2 = &PTR_LAB_180104a80;
    puVar2[4] = &PTR_LAB_180104a60;
    *(undefined4 *)(puVar2 + 9) = 0xffffffff;
    *(undefined4 *)((longlong)puVar2 + 0x4c) = 0xffffffff;
    puVar2[8] = 0;
    bVar1 = FUN_1800a3dd0((longlong)puVar2);
    if (bVar1) {
      return puVar2 + 4;
    }
    FUN_1800a3b14(puVar2);
    FUN_1800fc3d0(puVar2);
  }
  return (undefined8 *)0x0;
}

