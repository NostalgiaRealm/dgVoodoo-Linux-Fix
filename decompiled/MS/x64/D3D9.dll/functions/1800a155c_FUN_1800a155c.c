/*
 * FUN_1800a155c at 1800a155c
 * undefined __fastcall FUN_1800a155c(undefined8 * param_1)
 * Address ranges: 1800a155c-1800a16f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a155c(undefined8 *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uint yBottom;
  uint xRight;
  int iVar6;
  BOOL BVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  tagRECT local_38;
  
  plVar1 = (longlong *)param_1[1];
  pbVar2 = (byte *)*param_1;
  iVar6 = FUN_1800fa668(pbVar2,(byte *)plVar1[2],0x400);
  if (iVar6 != 0) {
    if ((*(int *)((longlong)plVar1 + 0x2c) == 0) && (*(char *)((longlong)plVar1 + 0x24d) != '\0')) {
      if ((plVar1[0x37] == 0) || (plVar1[0x41] == 0)) {
        FUN_18009f168((longlong)plVar1);
      }
      uVar9 = 0;
      if (*(int *)((longlong)plVar1 + 0x34) != 0) {
        do {
          for (uVar8 = 0; uVar8 < *(uint *)(plVar1 + 6); uVar8 = uVar8 + 1) {
            uVar10 = uVar9 * *(int *)((longlong)plVar1 + 0x3c) + uVar8;
            BVar7 = IsRectEmpty((RECT *)(((ulonglong)uVar10 << 5 | 0x10) +
                                        *(longlong *)((longlong)plVar1 + 0x84)));
            if (BVar7 == 0) {
              FUN_18009fe64(plVar1,uVar8,uVar9);
              SetRectEmpty((LPRECT)(((ulonglong)uVar10 << 5 | 0x10) +
                                   *(longlong *)((longlong)plVar1 + 0x84)));
              bVar3 = (byte)uVar8 & 0x1f;
              bVar4 = (byte)uVar8 & 0x1f;
              yBottom = *(uint *)(plVar1 + 5) >> bVar3;
              if (*(uint *)(plVar1 + 5) >> bVar3 == 0) {
                yBottom = 1;
              }
              xRight = *(uint *)((longlong)plVar1 + 0x24) >> bVar4;
              if (*(uint *)((longlong)plVar1 + 0x24) >> bVar4 == 0) {
                xRight = 1;
              }
              SetRect(&local_38,0,0,xRight,yBottom);
              FUN_1800a0a10((longlong)plVar1,uVar10,&local_38);
            }
            pbVar5 = (byte *)((longlong)plVar1 +
                             ((longlong)(ulonglong)(uVar10 & 0x3f) >> 3) +
                             (ulonglong)(uVar10 >> 6) * 8 + 0x270);
            *pbVar5 = *pbVar5 | '\x01' << ((ulonglong)(uVar10 & 0x3f) & 7);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)((longlong)plVar1 + 0x34));
      }
    }
    if (pbVar2 == (byte *)0x0) {
      FUN_1800fa68c((undefined1 *)plVar1[2],0,0x400);
    }
    else {
      FUN_1800fa6b0((undefined8 *)plVar1[2],(undefined8 *)pbVar2,0x400);
    }
    *(undefined1 *)((longlong)plVar1 + 0x191) = 1;
    FUN_18009cff8((longlong)plVar1,'\0','\0');
  }
  return;
}

