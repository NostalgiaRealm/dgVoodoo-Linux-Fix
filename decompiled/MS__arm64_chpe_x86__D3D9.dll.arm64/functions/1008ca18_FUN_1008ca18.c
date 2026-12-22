/*
 * FUN_1008ca18 at 1008ca18
 * undefined FUN_1008ca18(void)
 * Address ranges: 1008ca18-1008ca8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ca18(undefined8 param_1,int param_2,int param_3,byte param_4)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = (ushort)param_3 & 0xff;
  if ((*(ushort *)(param_2 + param_3 * 0x10 + (uint)param_4 * 0x80 + 0xf4) & 0xf0) == 0x20) {
    if ((param_4 & 1) == 0) {
      uVar2 = uVar2 | 0xa0;
      puVar1 = (ushort *)(param_2 + 0x532);
    }
    else {
      uVar2 = uVar2 | 0x1a0;
      puVar1 = (ushort *)(param_2 + 0x53a);
    }
  }
  else {
    if ((param_4 & 1) == 0) {
      *(ushort *)(param_2 + 0x530) = uVar2 | 0xa0;
      return;
    }
    uVar2 = uVar2 | 0x1a0;
    puVar1 = (ushort *)(param_2 + 0x538);
  }
  *puVar1 = uVar2;
  return;
}

