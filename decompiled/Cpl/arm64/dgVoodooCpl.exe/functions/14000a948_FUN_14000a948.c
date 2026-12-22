/*
 * FUN_14000a948 at 14000a948
 * ulonglong __cdecl FUN_14000a948(undefined8 param_1, byte * param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14000a948-14000aa67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_14000a948(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  byte *pbVar4;
  uint local_420 [2];
  byte local_418 [1032];
  
  FUN_1400261a0(local_418,0,0x400);
  local_420[0] = 0;
  iVar1 = FUN_140025840(param_2,(byte *)"%d %s",local_420,local_418,param_5,param_6,param_7,param_8)
  ;
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0;
    }
    pbVar4 = local_418;
    while (local_418[0] != 0) {
      uVar3 = FUN_140025bf0((longlong)(char)*pbVar4);
      *pbVar4 = (byte)uVar3;
      pbVar4 = pbVar4 + 1;
      local_418[0] = *pbVar4;
    }
    uVar2 = FUN_140025c40(local_418,&DAT_1400292ac);
    if ((uVar2 == 0) || (uVar2 = FUN_140025c40(local_418,&DAT_1400292b0), uVar2 == 0)) {
      return -(ulonglong)(local_420[0] >> 0x1f) & 0xfffffc0000000000 | (ulonglong)local_420[0] << 10
      ;
    }
    uVar2 = FUN_140025c40(local_418,&DAT_1400292b4);
    if ((uVar2 != 0) && (uVar2 = FUN_140025c40(local_418,&DAT_1400292b8), uVar2 != 0)) {
      uVar2 = FUN_140025c40(local_418,&DAT_1400292bc);
      if ((uVar2 != 0) && (uVar2 = FUN_140025c40(local_418,&DAT_1400292c0), uVar2 != 0)) {
        return 0;
      }
      return -(ulonglong)(local_420[0] >> 0x1f) & 0xc000000000000000 |
             (ulonglong)local_420[0] << 0x1e;
    }
  }
  return -(ulonglong)(local_420[0] >> 0x1f) & 0xfff0000000000000 | (ulonglong)local_420[0] << 0x14;
}

