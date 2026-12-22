/*
 * FUN_180064a34 at 180064a34
 * undefined __fastcall FUN_180064a34(undefined8 param_1, int * param_2, longlong * param_3, ulonglong param_4)
 * Address ranges: 180064a34-180064bed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180064a34(undefined8 param_1,int *param_2,longlong *param_3,ulonglong param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_res8;
  undefined4 uStackX_c;
  uint local_res10 [2];
  undefined4 local_98 [32];
  
  uVar1 = param_2[0x2d];
  uVar6 = 0;
  if (uVar1 != 0) {
    for (; (uVar1 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  local_res10[0] = 0;
  uStackX_c = (undefined4)((ulonglong)param_1 >> 0x20);
  local_res8 = uVar1;
  if (uVar1 != 0) {
    pbVar2 = (byte *)((longlong)&local_res8 + ((longlong)(int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
    while( true ) {
      uVar5 = (uint)((param_4 & 0xffffffffffff) >> ((char)uVar6 * '\x03' & 0x3fU)) & 7;
      if ((uVar5 == 5) || (uVar5 == 6)) {
        pbVar2 = (byte *)((longlong)local_res10 + ((longlong)(int)(uVar6 & 0xff) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
      }
      uVar6 = 0;
      if (local_res8 != 0) {
        for (; (local_res8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
      if (local_res8 == 0) break;
      pbVar2 = (byte *)((longlong)&local_res8 + ((longlong)(int)uVar6 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
    }
  }
  FUN_1800eb7dc(param_2,param_3,uVar1,&DAT_180100c08,local_res10[0]);
  uVar1 = param_2[0x2d];
  uVar6 = 0;
  if (uVar1 != 0) {
    for (; (uVar1 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  _local_res8 = CONCAT44(uStackX_c,uVar1);
  if (uVar1 == 0) {
LAB_180064bb8:
    FUN_1800eb670(param_2,param_3,uVar1,0x180100bc0,(longlong)local_98);
    return;
  }
  pbVar2 = (byte *)((longlong)&local_res8 + ((longlong)(int)uVar6 >> 3));
  *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
  do {
    uVar7 = 0;
    bVar3 = (byte)uVar6;
    local_98[(ulonglong)(uVar6 & 0xff) * 2 + 1] = 5;
    uVar5 = (uint)((param_4 & 0xffffffffffff) >> (bVar3 * '\x03' & 0x3f)) & 7;
    uVar8 = 0;
    if ((uVar5 != 1) &&
       ((uVar5 == 2 ||
        ((((uVar8 = 2, uVar5 != 3 && (uVar8 = uVar7, uVar5 != 4)) && (uVar5 != 5)) && (uVar5 == 6)))
        ))) {
      uVar8 = 1;
    }
    local_98[(ulonglong)(uVar6 & 0xff) * 2] = uVar8;
    uVar8 = 0;
    if (uVar5 != 1) {
      if (uVar5 == 2) {
LAB_180064b5d:
        uVar8 = 1;
      }
      else if (uVar5 == 3) {
        uVar8 = 2;
      }
      else if (((uVar5 != 4) && (uVar8 = 0, uVar5 != 5)) && (uVar5 == 6)) goto LAB_180064b5d;
    }
    cVar4 = '\x01' << (sbyte)uVar8;
    if (cVar4 == '\x01') {
      param_2[7] = param_2[7] | 1 << (bVar3 & 0x1f);
    }
    else if (cVar4 == '\x02') {
      param_2[8] = param_2[8] | 1 << (bVar3 & 0x1f);
    }
    else if (cVar4 == '\x04') {
      param_2[9] = param_2[9] | 1 << (bVar3 & 0x1f);
    }
    uVar6 = 0;
    if (local_res8 != 0) {
      for (; (local_res8 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_res8 == 0) goto LAB_180064bb8;
    pbVar2 = (byte *)((longlong)&local_res8 + ((longlong)(int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
  } while( true );
}

