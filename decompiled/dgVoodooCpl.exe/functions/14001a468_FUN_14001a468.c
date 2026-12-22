/*
 * FUN_14001a468 at 14001a468
 * longlong __fastcall FUN_14001a468(undefined8 * param_1, longlong param_2, uint param_3, uint param_4)
 * Address ranges: 14001a468-14001a53c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001a468(undefined8 *param_1,longlong param_2,uint param_3,uint param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  uint local_res18 [4];
  char cStack_109;
  undefined8 local_108;
  
  local_res18[0] = param_3 & param_4;
  local_108._0_1_ = '\0';
  uVar3 = 0;
  if (local_res18[0] != 0) {
    for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  if (local_res18[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
    while( true ) {
      pcVar7 = &cStack_109;
      do {
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      lVar2 = *(longlong *)(param_2 + (ulonglong)(uVar3 & 0xff) * 8);
      lVar8 = 0;
      do {
        cVar1 = *(char *)(lVar2 + lVar8);
        pcVar7[lVar8] = cVar1;
        lVar8 = lVar8 + 1;
      } while (cVar1 != '\0');
      uVar3 = 0;
      if (local_res18[0] != 0) {
        for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      if (local_res18[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
      pcVar7 = &cStack_109;
      do {
        pcVar5 = pcVar7;
        pcVar7 = pcVar5 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar5[3] = '\0';
    }
  }
  uVar6 = FUN_1400256c0((char *)&local_108);
  FUN_140024fd0(param_1,&local_108,uVar6 & 0xffffffff);
  *(undefined1 *)((uVar6 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar6 & 0xffffffff) + 1;
}

