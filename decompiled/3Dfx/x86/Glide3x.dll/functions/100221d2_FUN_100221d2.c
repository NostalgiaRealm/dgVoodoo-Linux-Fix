/*
 * FUN_100221d2 at 100221d2
 * undefined __fastcall FUN_100221d2(int param_1, char param_2)
 * Address ranges: 100221d2-10022375
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100221d2(int param_1,char param_2)

{
  byte *pbVar1;
  ushort uVar2;
  byte bVar3;
  byte *pbVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int iVar5;
  byte *pbVar6;
  byte *local_14;
  uint local_10;
  int local_c;
  
  iVar5 = ((param_2 != '\0') - 1 & 0xffffffc8) + 0xe8 + param_1;
  pbVar1 = (byte *)(param_1 + 0x121);
  pbVar6 = pbVar1;
  if (param_2 == '\0') {
    pbVar6 = (byte *)(param_1 + 0x120);
  }
  FUN_10022142(param_1,0,(uint)*(ushort *)(iVar5 + 10));
  uVar2 = *(ushort *)(iVar5 + 10);
  if (((byte)uVar2 & 0xf0) == 0xf0) {
    pbVar4 = pbVar1;
    if ((uVar2 & 0x1000) == 0) {
      pbVar4 = pbVar6;
    }
    *pbVar4 = *pbVar4 | (byte)(1 << (uVar2 & 0xf));
  }
  local_10 = 0;
  local_c = 0;
  do {
    bVar3 = *pbVar6;
    if ((bVar3 & (byte)(1 << ((byte)local_10 & 0x1f))) != 0) {
      uVar2 = *(ushort *)(local_c + iVar5);
      if (((byte)uVar2 & 0xf0) == 0xf0) {
        local_14 = pbVar6;
        if ((uVar2 & 0x1000) != 0) {
          bVar3 = *pbVar1;
          local_14 = pbVar1;
        }
        *local_14 = bVar3 | (byte)(1 << (uVar2 & 0xf));
      }
      uVar2 = *(ushort *)(local_c + 2 + iVar5);
      if (((byte)uVar2 & 0xf0) == 0xf0) {
        pbVar4 = pbVar1;
        if ((uVar2 & 0x1000) == 0) {
          pbVar4 = pbVar6;
        }
        *pbVar4 = *pbVar4 | (byte)(1 << (uVar2 & 0xf));
      }
      uVar2 = *(ushort *)(local_c + 4 + iVar5);
      if (((byte)uVar2 & 0xf0) == 0xf0) {
        pbVar4 = pbVar1;
        if ((uVar2 & 0x1000) == 0) {
          pbVar4 = pbVar6;
        }
        *pbVar4 = *pbVar4 | (byte)(1 << (uVar2 & 0xf));
      }
      uVar2 = *(ushort *)(local_c + 6 + iVar5);
      if (((byte)uVar2 & 0xf0) == 0xf0) {
        pbVar4 = pbVar1;
        if ((uVar2 & 0x1000) == 0) {
          pbVar4 = pbVar6;
        }
        *pbVar4 = *pbVar4 | (byte)(1 << (uVar2 & 0xf));
      }
      FUN_10022142(param_1,local_10,(uint)*(ushort *)(local_c + iVar5));
      FUN_10022142(extraout_ECX,extraout_EDX,(uint)*(ushort *)(local_c + 2 + iVar5));
      FUN_10022142(extraout_ECX_00,extraout_EDX_00,(uint)*(ushort *)(local_c + 4 + iVar5));
      FUN_10022142(extraout_ECX_01,extraout_EDX_01,(uint)*(ushort *)(local_c + 6 + iVar5));
      FUN_10022142(extraout_ECX_02,extraout_EDX_02,(uint)*(ushort *)(iVar5 + 10 + local_c));
    }
    local_10 = local_10 + 1;
    local_c = local_c + 0xe;
  } while (local_10 < 4);
  return;
}

