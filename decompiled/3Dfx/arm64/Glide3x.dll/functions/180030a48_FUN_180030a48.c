/*
 * FUN_180030a48 at 180030a48
 * undefined __cdecl FUN_180030a48(longlong param_1, undefined8 param_2, uint param_3, undefined8 param_4)
 * Address ranges: 180030a48-180030acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030a48(longlong param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  longlong extraout_x11;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong lVar3;
  
  if ((param_3 & 0xf0) == 0x80) {
    *(undefined4 *)(param_1 + 0x15c) = 2;
    uVar2 = FUN_180059990(*(uint *)(param_1 + (ulonglong)(param_3 & 0xf) * 4 + 0x98),(byte)param_4,1
                          ,param_4,0,0);
    *(uint *)(extraout_x12_00 + 0x160) = uVar2;
    bVar1 = *(byte *)(extraout_x11 + 0x98);
    lVar3 = extraout_x12_00;
  }
  else {
    if ((param_3 & 0xf0) != 0xf0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x15c) = 2;
    uVar2 = FUN_180059990(*(uint *)(param_1 + 0xa8),(byte)param_4,1,param_4,0,0);
    *(uint *)(extraout_x12 + 0x160) = uVar2;
    bVar1 = *(byte *)(extraout_x12 + 0xa8);
    lVar3 = extraout_x12;
  }
  *(uint *)(lVar3 + 0x164) = (uint)bVar1;
  return;
}

