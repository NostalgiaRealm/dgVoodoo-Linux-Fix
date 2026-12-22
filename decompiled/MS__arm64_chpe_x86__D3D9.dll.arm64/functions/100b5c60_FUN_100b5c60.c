/*
 * FUN_100b5c60 at 100b5c60
 * undefined FUN_100b5c60(void)
 * Address ranges: 100b5c60-100b5d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100b5c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  puVar1 = (undefined4 *)FUN_10156160(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    *(undefined1 *)(puVar1 + 6) = param_7;
    *(undefined2 *)((int)puVar1 + 0x19) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *puVar1 = &PTR_FUN_1018423c;
    puVar1[7] = &PTR_FUN_10184254;
    puVar1[0xc] = param_1;
    *(undefined8 *)(puVar1 + 0xd) = 0;
    puVar1[0xf] = 0;
    uVar2 = FUN_100c1ff0(puVar1);
    if ((uVar2 & 1) != 0) {
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar1 + 7;
    }
    FUN_100c1f50(puVar1);
    FUN_10156200(puVar1,0x40);
  }
  return (undefined4 *)0x0;
}

