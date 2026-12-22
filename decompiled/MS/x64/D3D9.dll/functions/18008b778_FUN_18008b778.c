/*
 * FUN_18008b778 at 18008b778
 * undefined8 * __fastcall FUN_18008b778(undefined8 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined1 param_7)
 * Address ranges: 18008b778-18008b836
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18008b778(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_1800f9ccc(0x58);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 3) = param_6;
    *(undefined1 *)((longlong)puVar1 + 0x1c) = param_7;
    *(undefined4 *)(puVar1 + 1) = param_2;
    *(undefined4 *)((longlong)puVar1 + 0xc) = param_3;
    *(undefined4 *)(puVar1 + 2) = param_4;
    *(undefined4 *)((longlong)puVar1 + 0x14) = param_5;
    *(undefined2 *)((longlong)puVar1 + 0x1d) = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = param_1;
    *puVar1 = &PTR_LAB_1801016b8;
    puVar1[4] = &PTR_LAB_1801016e8;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    uVar2 = FUN_180092f00((longlong)puVar1);
    if ((char)uVar2 != '\0') {
      return puVar1 + 4;
    }
    FUN_180092e9c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  return (undefined8 *)0x0;
}

