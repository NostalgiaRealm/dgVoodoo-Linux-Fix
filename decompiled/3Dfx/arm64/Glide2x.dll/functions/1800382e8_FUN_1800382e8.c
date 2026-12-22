/*
 * FUN_1800382e8 at 1800382e8
 * undefined __cdecl FUN_1800382e8(longlong * param_1, byte param_2, byte param_3)
 * Address ranges: 1800382e8-1800383a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800382e8(longlong *param_1,byte param_2,byte param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = 7;
  if (param_2 == 0) {
    bVar1 = 0;
  }
  bVar1 = param_3 << 3 | bVar1;
  if (bVar1 != *(byte *)((longlong)param_1 + 0x2abc)) {
    FUN_180022488((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2be1) = 1;
    *(byte *)((longlong)param_1 + 0x2abc) = bVar1;
    if (((int)param_1[0x533] == 0) || ((int)param_1[0x54c] != 0)) {
      uVar2 = 0xff0000;
    }
    else {
      uVar2 = 0;
    }
    *(uint *)((longlong)param_1 + 0x2c0c) = *(uint *)((longlong)param_1 + 0x2c0c) & 0xffff | uVar2;
    *(undefined1 *)(param_1 + 0x62e) = 1;
  }
  *(uint *)((longlong)param_1 + 0x2994) = (uint)param_2;
  *(uint *)(param_1 + 0x533) = (uint)param_3;
  return;
}

