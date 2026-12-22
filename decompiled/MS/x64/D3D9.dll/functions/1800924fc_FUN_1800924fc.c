/*
 * FUN_1800924fc at 1800924fc
 * undefined __fastcall FUN_1800924fc(longlong param_1, byte * param_2)
 * Address ranges: 1800924fc-18009267f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800924fc(longlong param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint xRight;
  int iVar4;
  BOOL BVar5;
  uint yBottom;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  tagRECT local_58;
  
  if ((*(byte **)(param_1 + -0xd0) != (byte *)0x0) &&
     (iVar4 = FUN_1800fa668(param_2,*(byte **)(param_1 + -0xd0),0x400), iVar4 != 0)) {
    if ((*(int *)(param_1 + -0xb4) == 0) && (*(char *)(param_1 + 0x169) != '\0')) {
      if ((*(longlong *)(param_1 + 0xb8) == 0) || (*(longlong *)(param_1 + 0xf8) == 0)) {
        FUN_18009096c(param_1 + -0xe0);
      }
      uVar7 = 0;
      if (*(int *)(param_1 + -0xac) != 0) {
        do {
          for (uVar6 = 0; uVar6 < *(uint *)(param_1 + -0xb0); uVar6 = uVar6 + 1) {
            uVar8 = uVar7 * *(int *)(param_1 + -0xa4) + uVar6;
            BVar5 = IsRectEmpty((RECT *)(*(longlong *)(param_1 + -0x50) + 0x18 +
                                        (ulonglong)uVar8 * 0x28));
            if (BVar5 == 0) {
              FUN_1800913a8((longlong *)(param_1 + -0xe0),uVar6,uVar7);
              SetRectEmpty((LPRECT)(*(longlong *)(param_1 + -0x50) + 0x18 + (ulonglong)uVar8 * 0x28)
                          );
              bVar1 = (byte)uVar6 & 0x1f;
              bVar2 = (byte)uVar6 & 0x1f;
              yBottom = *(uint *)(param_1 + -0xb8) >> bVar1;
              if (*(uint *)(param_1 + -0xb8) >> bVar1 == 0) {
                yBottom = 1;
              }
              xRight = *(uint *)(param_1 + -0xbc) >> bVar2;
              if (*(uint *)(param_1 + -0xbc) >> bVar2 == 0) {
                xRight = 1;
              }
              SetRect(&local_58,0,0,xRight,yBottom);
              FUN_180091ecc(param_1 + -0xe0,uVar8,&local_58);
            }
            pbVar3 = (byte *)(param_1 + 400 + (ulonglong)(uVar8 >> 6) * 8 +
                             ((longlong)(ulonglong)(uVar8 & 0x3f) >> 3));
            *pbVar3 = *pbVar3 | '\x01' << ((ulonglong)(uVar8 & 0x3f) & 7);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + -0xac));
      }
    }
    FUN_18008fd3c(param_1,(undefined8 *)param_2);
  }
  return;
}

