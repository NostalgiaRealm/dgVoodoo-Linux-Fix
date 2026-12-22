/*
 * FUN_100937a0 at 100937a0
 * undefined FUN_100937a0(void)
 * Address ranges: 100937a0-100938a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100937a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  puVar1 = (undefined4 *)FUN_1011e1a0(0x3c);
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
    *puVar1 = &PTR_FUN_10148d0c;
    puVar1[7] = &PTR_FUN_10148d24;
    puVar1[0xc] = param_1;
    *(undefined8 *)(puVar1 + 0xd) = 0;
    uVar2 = FUN_1009f950(puVar1);
    if ((uVar2 & 1) != 0) {
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar1 + 7;
    }
    FUN_1009f8b0(puVar1);
    FUN_1011e240(puVar1,0x3c);
  }
  return (undefined4 *)0x0;
}

