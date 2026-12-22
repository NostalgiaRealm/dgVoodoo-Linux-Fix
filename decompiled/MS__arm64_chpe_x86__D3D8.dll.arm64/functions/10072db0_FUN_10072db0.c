/*
 * FUN_10072db0 at 10072db0
 * undefined FUN_10072db0(void)
 * Address ranges: 10072db0-10072e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072db0(undefined8 param_1,int param_2,int param_3,byte param_4)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = (ushort)param_3 & 0xff;
  if ((*(ushort *)(param_2 + param_3 * 0x10 + (uint)param_4 * 0x80 + 0xe4) & 0xf0) == 0x20) {
    if ((param_4 & 1) == 0) {
      uVar2 = uVar2 | 0xa0;
      puVar1 = (ushort *)(param_2 + 0x2d2);
    }
    else {
      uVar2 = uVar2 | 0x1a0;
      puVar1 = (ushort *)(param_2 + 0x2da);
    }
  }
  else {
    if ((param_4 & 1) == 0) {
      *(ushort *)(param_2 + 0x2d0) = uVar2 | 0xa0;
      return;
    }
    uVar2 = uVar2 | 0x1a0;
    puVar1 = (ushort *)(param_2 + 0x2d8);
  }
  *puVar1 = uVar2;
  return;
}

