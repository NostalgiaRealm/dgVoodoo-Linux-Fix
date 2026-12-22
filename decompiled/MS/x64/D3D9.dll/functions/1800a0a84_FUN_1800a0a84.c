/*
 * FUN_1800a0a84 at 1800a0a84
 * undefined __fastcall FUN_1800a0a84(longlong * param_1, uint param_2, int param_3, ulonglong param_4)
 * Address ranges: 1800a0a84-1800a0e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0a84(longlong *param_1,uint param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint xRight;
  BOOL BVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  float fVar12;
  ulonglong in_stack_ffffffffffffff18;
  tagRECT local_58;
  
  if ((*(char *)((longlong)param_1 + 0x24d) == '\0') ||
     (*(char *)((longlong)param_1 + 0x24e) == '\0')) {
    FUN_18009aeb4((longlong)param_1,param_2,param_3);
  }
  else {
    uVar11 = param_3 * *(int *)((longlong)param_1 + 0x3c) + param_2;
    if ((param_1[0x37] != 0) &&
       ((*(byte *)((longlong)param_1 +
                  ((longlong)(ulonglong)(uVar11 & 0x3f) >> 3) + (ulonglong)(uVar11 >> 6) * 8 + 0x260
                  ) >> ((ulonglong)(uVar11 & 0x3f) & 7) & 1) == 0)) {
      lVar7 = (ulonglong)uVar11 * 0x20;
      BVar5 = IsRectEmpty((RECT *)(param_1[0x39] + 0x10 + lVar7));
      if (BVar5 == 0) {
        lVar1 = param_1[0x39];
        fVar12 = (float)*(int *)(lVar7 + 0x14 + lVar1);
        in_stack_ffffffffffffff18 = CONCAT44((int)(in_stack_ffffffffffffff18 >> 0x20),fVar12);
        FUN_18009faac((longlong)param_1,param_2,param_3,(float)*(int *)(lVar7 + 0x10 + lVar1),fVar12
                      ,(float)*(int *)(lVar7 + 0x18 + lVar1),(float)*(int *)(lVar7 + 0x1c + lVar1),1
                     );
      }
    }
    uVar8 = (ulonglong)uVar11 << 5 | 0x10;
    BVar5 = IsRectEmpty((RECT *)(*(longlong *)((longlong)param_1 + 0x84) + uVar8));
    if (BVar5 == 0) {
      if (param_1[0x37] != 0) {
        UnionRect((LPRECT)(param_1[0x43] + uVar8),(LPRECT)(param_1[0x43] + uVar8),
                  (RECT *)(*(longlong *)((longlong)param_1 + 0x84) + uVar8));
        if (*(int *)((longlong)param_1 + 0x44) - 3U < 3) {
          FUN_18009f410((longlong)param_1,param_2,param_3,2);
          uVar9 = param_3 * *(int *)((longlong)param_1 + 0x3c) + param_2;
          in_stack_ffffffffffffff18 = CONCAT44((int)(in_stack_ffffffffffffff18 >> 0x20),uVar9);
          FUN_1800974d4(param_1[0x26],(longlong)param_1 + 500,(longlong)param_1 + 0x1a4,
                        (ulonglong)uVar9,uVar9);
          puVar10 = &DAT_1800fc6b8;
          if ((&DAT_1800fc6b8)[*(uint *)((longlong)param_1 + 0x2c)] != '\0') {
            uVar6 = FUN_18009e6a0((longlong)param_1);
            if ((puVar10[uVar6 & 0xffffffff] != '\0') &&
               (*(char *)((ulonglong)*(uint *)(param_1 + 4) * 0x20 + 0x6e9 + param_1[10]) != '\0'))
            {
              uVar9 = (*(int *)((longlong)param_1 + 0x34) + param_3) *
                      *(int *)((longlong)param_1 + 0x3c) + param_2;
              puVar10 = (undefined *)(ulonglong)uVar9;
              in_stack_ffffffffffffff18 = CONCAT44((int)(in_stack_ffffffffffffff18 >> 0x20),uVar9);
              FUN_1800974d4(param_1[0x26],(longlong)param_1 + 500,(longlong)param_1 + 0x1a4,
                            (ulonglong)puVar10,uVar9);
            }
          }
        }
        else {
          puVar10 = *(undefined **)((longlong)param_1 + 0x7c);
          if (puVar10 != (undefined *)0x0) {
            uVar9 = 0x94;
            if (*(int *)((longlong)param_1 + 0x2c) != 0x15) {
              uVar9 = 0x84;
            }
            in_stack_ffffffffffffff18 = *(ulonglong *)((longlong)param_1 + 0x74);
            FUN_180097094(param_1[0x26],param_1 + 0xc,(longlong)(param_1 + 0xc),(ulonglong)puVar10,
                          in_stack_ffffffffffffff18,0,0,uVar11,0,0,uVar11,0,0,
                          *(undefined4 *)(param_1[0x26] + (ulonglong)uVar9),0,0,
                          (int *)(*(longlong *)((longlong)param_1 + 0x84) + uVar8),
                          *(uint *)(param_1 + 0x34),1,'\x01','\0');
          }
          pbVar4 = (byte *)((longlong)param_1 +
                           ((longlong)(ulonglong)(uVar11 & 0x3f) >> 3) +
                           (ulonglong)(uVar11 >> 6) * 8 + 0x250);
          *pbVar4 = *pbVar4 | '\x01' << ((ulonglong)(uVar11 & 0x3f) & 7);
          FUN_18009fe64(param_1,param_2,param_3);
        }
        if (*(longlong *)((longlong)param_1 + 0xc4) != 0) {
          FUN_18009ac60((longlong)param_1,(longlong)(param_1 + 0x16),
                        (longlong *)((longlong)param_1 + 0x1a4),puVar10,in_stack_ffffffffffffff18,
                        param_2,param_3,(RECT *)(param_1[0x43] + uVar8));
          param_1[0x27] = 0;
        }
      }
      SetRectEmpty((LPRECT)(*(longlong *)((longlong)param_1 + 0x84) + uVar8));
    }
    else if ((*(byte *)((longlong)param_1 +
                       ((longlong)(ulonglong)(uVar11 & 0x3f) >> 3) +
                       (ulonglong)(uVar11 >> 6) * 8 + 0x260) >> ((ulonglong)(uVar11 & 0x3f) & 7) & 1
             ) == 0) {
      if (param_1[0x37] != 0) {
        bVar2 = (byte)param_2 & 0x1f;
        bVar3 = (byte)param_2 & 0x1f;
        uVar9 = 1;
        if (*(uint *)(param_1 + 5) >> bVar3 != 0) {
          uVar9 = *(uint *)(param_1 + 5) >> bVar3;
        }
        in_stack_ffffffffffffff18 = CONCAT44((int)(in_stack_ffffffffffffff18 >> 0x20),uVar9);
        xRight = 1;
        if (*(uint *)((longlong)param_1 + 0x24) >> bVar2 != 0) {
          xRight = *(uint *)((longlong)param_1 + 0x24) >> bVar2;
        }
        param_4 = (ulonglong)xRight;
        SetRect(&local_58,0 >> bVar2,0,xRight,uVar9);
        FUN_18009ac60((longlong)param_1,(longlong)param_1 + 500,
                      (longlong *)((longlong)param_1 + 0x1a4),param_4,in_stack_ffffffffffffff18,
                      param_2,param_3,&local_58);
      }
      if (*(longlong *)((longlong)param_1 + 0xc4) != 0) {
        FUN_18009ac60((longlong)param_1,(longlong)(param_1 + 0x16),
                      (longlong *)((longlong)param_1 + 0x1a4),param_4,in_stack_ffffffffffffff18,
                      param_2,param_3,(RECT *)(param_1[0x43] + uVar8));
        param_1[0x27] = 0;
      }
    }
    pbVar4 = (byte *)((longlong)param_1 +
                     ((longlong)(ulonglong)(uVar11 & 0x3f) >> 3) +
                     (ulonglong)(uVar11 >> 6) * 8 + 0x260);
    *pbVar4 = *pbVar4 | '\x01' << ((ulonglong)(uVar11 & 0x3f) & 7);
  }
  return;
}

