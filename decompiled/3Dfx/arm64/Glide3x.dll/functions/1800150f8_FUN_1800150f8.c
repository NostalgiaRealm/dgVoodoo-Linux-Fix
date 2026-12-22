/*
 * FUN_1800150f8 at 1800150f8
 * undefined __cdecl FUN_1800150f8(longlong * param_1, byte param_2, byte param_3)
 * Address ranges: 1800150f8-1800151b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800150f8(longlong *param_1,byte param_2,byte param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = 7;
  if (param_2 == 0) {
    bVar1 = 0;
  }
  bVar1 = param_3 << 3 | bVar1;
  if (bVar1 != *(byte *)((longlong)param_1 + 0x2b54)) {
    FUN_1800165a8((longlong *)param_1[0x660]);
    (**(code **)(*param_1 + 0x2e0))(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2c79) = 1;
    *(byte *)((longlong)param_1 + 0x2b54) = bVar1;
    if (((int)param_1[0x542] == 0) || ((int)param_1[0x55f] != 0)) {
      uVar2 = 0xff0000;
    }
    else {
      uVar2 = 0;
    }
    *(uint *)((longlong)param_1 + 0x2cac) = *(uint *)((longlong)param_1 + 0x2cac) & 0xffff | uVar2;
    *(undefined1 *)(param_1 + 0x65e) = 1;
  }
  *(uint *)((longlong)param_1 + 0x2a0c) = (uint)param_2;
  *(uint *)(param_1 + 0x542) = (uint)param_3;
  return;
}

