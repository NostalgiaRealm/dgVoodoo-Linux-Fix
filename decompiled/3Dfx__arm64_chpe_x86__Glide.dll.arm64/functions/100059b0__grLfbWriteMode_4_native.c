/*
 * _grLfbWriteMode@4_native at 100059b0
 * undefined _grLfbWriteMode@4_native(void)
 * Address ranges: 100059b0-10005aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbWriteMode_4_native(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  
  if ((DAT_100a97c4 != param_1) && (DAT_100a97c4 = param_1, DAT_100a97ec != '\0')) {
    local_40 = 0x14;
    uVar3 = 0;
    do {
      if ((&DAT_100a97d8)[uVar3] != 0) {
        uVar1 = FUN_1001fb40();
        FUN_10021578(uVar1,0,uVar3);
      }
      if ((&DAT_100a97cc)[uVar3] != 0) {
        uVar1 = FUN_1001fb40();
        FUN_10021578(uVar1,1,uVar3);
      }
      if ((&DAT_100a97d8)[uVar3] != 0) {
        uVar1 = FUN_1001fb40();
        iVar2 = FUN_100214b8(uVar1,0,uVar3,DAT_100a97c4,DAT_100a97c8,DAT_100a97c0,&local_40);
        if (iVar2 != 0) {
          (&DAT_100a97d8)[uVar3] = local_3c;
        }
      }
      if ((&DAT_100a97cc)[uVar3] != 0) {
        uVar1 = FUN_1001fb40();
        iVar2 = FUN_100214b8(uVar1,1,uVar3,DAT_100a97c4,DAT_100a97c8,DAT_100a97c0,&local_40);
        if (iVar2 != 0) {
          (&DAT_100a97cc)[uVar3] = local_3c;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
  }
  return;
}

