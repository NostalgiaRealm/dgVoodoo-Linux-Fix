/*
 * FUN_1800ac674 at 1800ac674
 * undefined8 * __fastcall FUN_1800ac674(undefined8 param_1, undefined8 * param_2, undefined4 param_3, undefined1 param_4, undefined1 param_5)
 * Address ranges: 1800ac674-1800ac71a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800ac674(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined1 param_4,
             undefined1 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1800f9ccc(0x298);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = puVar1;
    puVar1[3] = param_1;
    *puVar1 = &PTR_FUN_180103130;
    FUN_1800fa6b0(puVar1 + 4,param_2,0x254);
    *(undefined1 *)((longlong)puVar1 + 0x293) = param_5;
    puVar1[0x4f] = 0;
    puVar1[0x50] = 0;
    *(undefined4 *)(puVar1 + 0x51) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x28c) = param_3;
    *(undefined2 *)(puVar1 + 0x52) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x292) = param_4;
  }
  return puVar1;
}

