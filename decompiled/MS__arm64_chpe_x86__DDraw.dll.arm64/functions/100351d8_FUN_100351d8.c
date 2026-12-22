/*
 * FUN_100351d8 at 100351d8
 * undefined FUN_100351d8(void)
 * Address ranges: 100351d8-1003535b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100351d8(undefined8 param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    uVar13 = 0;
    if (param_3 != 0) {
      uVar13 = *(uint *)(param_3 + param_4 * 4);
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
    }
  }
  else {
    iVar9 = 0;
    iVar8 = param_2 * 0x2c;
    uVar10 = 0;
    uVar11 = 0;
    uVar13 = 0;
    pbVar1 = &DAT_100c15f8;
    iVar12 = 4;
    do {
      bVar6 = *pbVar1;
      uVar2 = 0xff << (ulonglong)(bVar6 & 0x1f) & param_4;
      if (param_2 == 8) {
        if (bVar6 == 0) {
          uVar11 = 0xff;
          uVar10 = 0xff;
          iVar9 = 0xff;
        }
      }
      else {
        uVar3 = *(uint *)(&DAT_100ca780 + param_2 * 0x2c) & uVar2;
        cVar7 = (&DAT_100ca790)[iVar8];
        uVar4 = *(uint *)(&DAT_100ca788 + iVar8) & uVar2;
        uVar5 = uVar3 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar5 = uVar3 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        iVar9 = (uVar3 >> (ulonglong)((int)(char)(&DAT_100ca791)[iVar8] & 0x1f) | uVar5) + iVar9;
        cVar7 = (&DAT_100ca794)[iVar8];
        uVar10 = ((*(uint *)(&DAT_100ca784 + iVar8) & uVar2) >>
                  (ulonglong)((int)(char)(&DAT_100ca793)[iVar8] & 0x1f) |
                 (*(uint *)(&DAT_100ca784 + iVar8) & uVar2) >>
                 (ulonglong)((int)(char)(&DAT_100ca792)[iVar8] & 0x1f)) + uVar10;
        uVar3 = uVar4 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar3 = uVar4 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        uVar11 = (uVar4 >> (ulonglong)((int)(char)(&DAT_100ca795)[iVar8] & 0x1f) | uVar3) + uVar11;
      }
      uVar13 = uVar13 + ((*(uint *)(&DAT_100ca78c + iVar8) & uVar2) >>
                         (ulonglong)((int)(char)(&DAT_100ca797)[iVar8] & 0x1f) |
                        (*(uint *)(&DAT_100ca78c + iVar8) & uVar2) >>
                        (ulonglong)((int)(char)(&DAT_100ca796)[iVar8] & 0x1f)) *
                        (uint)(byte)(&DAT_100ca798)[iVar8];
      uVar2 = uVar13;
      if ((byte)(&DAT_100ca798)[iVar8] == 0) {
        uVar2 = 0xff;
      }
      if (bVar6 == 0) {
        uVar13 = uVar2;
      }
      pbVar1 = pbVar1 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    uVar13 = uVar13 | (uVar11 | (uVar10 | iVar9 << 8) << 8) << 8;
  }
  return uVar13;
}

