/*
 * FUN_10068970 at 10068970
 * undefined FUN_10068970(void)
 * Address ranges: 10068970-10068ce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10068970(int *param_1,int *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  uVar5 = FUN_101388a0(param_1,param_2);
  uVar2 = param_1[2];
  uVar12 = 0;
  if (uVar2 != 0) {
    uVar9 = 0;
    uVar6 = uVar2;
    do {
      uVar12 = uVar6 + uVar9 >> 1;
      uVar10 = *(ulonglong *)(*param_1 + uVar12 * 0x158);
      uVar3 = uVar12;
      if (uVar10 <= uVar5) {
        if (uVar5 <= uVar10) break;
        uVar9 = uVar12 + 1;
        uVar12 = uVar9;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar9);
  }
  if ((uVar12 == uVar2) || (puVar1 = (ulonglong *)(uVar12 * 0x158 + *param_1), *puVar1 != uVar5)) {
    FUN_10068cf0(param_1,uVar12,uVar5,param_2);
    goto LAB_10068cbc;
  }
  if ((*param_2 == (int)puVar1[1]) && (param_2[1] == *(int *)((int)puVar1 + 0xc))) {
    uVar10 = (*(ulonglong *)(param_2 + 2) & 0xff00ff00ff00ff00) >> 8 |
             (*(ulonglong *)(param_2 + 2) & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
    uVar10 = (puVar1[2] & 0xff00ff00ff00ff00) >> 8 | (puVar1[2] & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
    bVar4 = uVar10 <= uVar11;
    if ((((uVar11 == uVar10) &&
         (uVar10 = (*(ulonglong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
                   (*(ulonglong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8,
         uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
         uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
         uVar10 = (puVar1[3] & 0xff00ff00ff00ff00) >> 8 | (puVar1[3] & 0xff00ff00ff00ff) << 8,
         uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
         uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)) &&
        (uVar10 = (*(ulonglong *)(param_2 + 6) & 0xff00ff00ff00ff00) >> 8 |
                  (*(ulonglong *)(param_2 + 6) & 0xff00ff00ff00ff) << 8,
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
        uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
        uVar10 = (puVar1[4] & 0xff00ff00ff00ff00) >> 8 | (puVar1[4] & 0xff00ff00ff00ff) << 8,
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
        uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)) &&
       (uVar10 = (*(ulonglong *)(param_2 + 8) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulonglong *)(param_2 + 8) & 0xff00ff00ff00ff) << 8,
       uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
       uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
       uVar10 = (puVar1[5] & 0xff00ff00ff00ff00) >> 8 | (puVar1[5] & 0xff00ff00ff00ff) << 8,
       uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
       uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)) {
      uVar10 = (*(ulonglong *)(param_2 + 10) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulonglong *)(param_2 + 10) & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar10 = (puVar1[6] & 0xff00ff00ff00ff00) >> 8 | (puVar1[6] & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      bVar4 = uVar10 <= uVar11;
      iVar7 = 0;
      if (uVar11 != uVar10) goto LAB_10068abc;
    }
    else {
LAB_10068abc:
      iVar7 = 1;
      if (!bVar4) {
        iVar7 = -1;
      }
    }
    if (iVar7 == 0) {
      uVar10 = (puVar1[7] & 0xff00ff00ff00ff00) >> 8 | (puVar1[7] & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar10 = (*(ulonglong *)(param_2 + 0xc) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulonglong *)(param_2 + 0xc) & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      bVar4 = uVar11 <= uVar10;
      iVar7 = -1;
      if (((uVar10 == uVar11) &&
          (uVar10 = (*(ulonglong *)(param_2 + 0xe) & 0xff00ff00ff00ff00) >> 8 |
                    (*(ulonglong *)(param_2 + 0xe) & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
          uVar10 = (puVar1[8] & 0xff00ff00ff00ff00) >> 8 | (puVar1[8] & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)) &&
         ((uVar10 = (*(ulonglong *)(param_2 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
                    (*(ulonglong *)(param_2 + 0x10) & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
          uVar10 = (puVar1[9] & 0xff00ff00ff00ff00) >> 8 | (puVar1[9] & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10 &&
          (uVar10 = (*(ulonglong *)(param_2 + 0x12) & 0xff00ff00ff00ff00) >> 8 |
                    (*(ulonglong *)(param_2 + 0x12) & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
          uVar10 = (puVar1[10] & 0xff00ff00ff00ff00) >> 8 | (puVar1[10] & 0xff00ff00ff00ff) << 8,
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)))) {
        uVar10 = (*(ulonglong *)(param_2 + 0x14) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulonglong *)(param_2 + 0x14) & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
        uVar10 = (puVar1[0xb] & 0xff00ff00ff00ff00) >> 8 | (puVar1[0xb] & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
        bVar4 = uVar10 <= uVar11;
        iVar8 = 0;
        if (uVar11 != uVar10) goto LAB_10068b48;
      }
      else {
LAB_10068b48:
        iVar8 = 1;
        if (!bVar4) {
          iVar8 = iVar7;
        }
      }
      if (iVar8 == 0) {
        uVar10 = (puVar1[0xc] & 0xff00ff00ff00ff00) >> 8 | (puVar1[0xc] & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
        uVar10 = (*(ulonglong *)(param_2 + 0x16) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulonglong *)(param_2 + 0x16) & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
        bVar4 = uVar11 <= uVar10;
        if (((uVar10 == uVar11) &&
            (uVar10 = (*(ulonglong *)(param_2 + 0x18) & 0xff00ff00ff00ff00) >> 8 |
                      (*(ulonglong *)(param_2 + 0x18) & 0xff00ff00ff00ff) << 8,
            uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
            uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
            uVar10 = (puVar1[0xd] & 0xff00ff00ff00ff00) >> 8 | (puVar1[0xd] & 0xff00ff00ff00ff) << 8
            , uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
            uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10))
           && ((uVar10 = (*(ulonglong *)(param_2 + 0x1a) & 0xff00ff00ff00ff00) >> 8 |
                         (*(ulonglong *)(param_2 + 0x1a) & 0xff00ff00ff00ff) << 8,
               uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
               uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
               uVar10 = (puVar1[0xe] & 0xff00ff00ff00ff00) >> 8 |
                        (puVar1[0xe] & 0xff00ff00ff00ff) << 8,
               uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
               uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10
               && (uVar10 = (*(ulonglong *)(param_2 + 0x1c) & 0xff00ff00ff00ff00) >> 8 |
                            (*(ulonglong *)(param_2 + 0x1c) & 0xff00ff00ff00ff) << 8,
                  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10
                  , uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
                  uVar10 = (puVar1[0xf] & 0xff00ff00ff00ff00) >> 8 |
                           (puVar1[0xf] & 0xff00ff00ff00ff) << 8,
                  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10
                  , uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11,
                  uVar11 == uVar10)))) {
          uVar10 = (*(ulonglong *)(param_2 + 0x1e) & 0xff00ff00ff00ff00) >> 8 |
                   (*(ulonglong *)(param_2 + 0x1e) & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
          uVar10 = (puVar1[0x10] & 0xff00ff00ff00ff00) >> 8 | (puVar1[0x10] & 0xff00ff00ff00ff) << 8
          ;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
          bVar4 = uVar10 <= uVar11;
          iVar8 = 0;
          if (uVar11 != uVar10) goto LAB_10068bd4;
        }
        else {
LAB_10068bd4:
          iVar8 = 1;
          if (!bVar4) {
            iVar8 = iVar7;
          }
        }
        if (iVar8 == 0) {
          uVar10 = (puVar1[0x11] & 0xff00ff00ff00ff00) >> 8 | (puVar1[0x11] & 0xff00ff00ff00ff) << 8
          ;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
          uVar10 = (*(ulonglong *)(param_2 + 0x20) & 0xff00ff00ff00ff00) >> 8 |
                   (*(ulonglong *)(param_2 + 0x20) & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
          bVar4 = uVar11 <= uVar10;
          if ((((uVar10 == uVar11) &&
               (uVar10 = (*(ulonglong *)(param_2 + 0x22) & 0xff00ff00ff00ff00) >> 8 |
                         (*(ulonglong *)(param_2 + 0x22) & 0xff00ff00ff00ff) << 8,
               uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
               uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
               uVar10 = (puVar1[0x12] & 0xff00ff00ff00ff00) >> 8 |
                        (puVar1[0x12] & 0xff00ff00ff00ff) << 8,
               uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
               uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10)
               ) && (uVar10 = (*(ulonglong *)(param_2 + 0x24) & 0xff00ff00ff00ff00) >> 8 |
                              (*(ulonglong *)(param_2 + 0x24) & 0xff00ff00ff00ff) << 8,
                    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar10 & 0xffff0000ffff) << 0x10,
                    uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
                    uVar10 = (puVar1[0x13] & 0xff00ff00ff00ff00) >> 8 |
                             (puVar1[0x13] & 0xff00ff00ff00ff) << 8,
                    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar10 & 0xffff0000ffff) << 0x10,
                    uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11,
                    uVar11 == uVar10)) &&
             (uVar10 = (*(ulonglong *)(param_2 + 0x26) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulonglong *)(param_2 + 0x26) & 0xff00ff00ff00ff) << 8,
             uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
             uVar11 = uVar10 >> 0x20 | uVar10 << 0x20,
             uVar10 = (puVar1[0x14] & 0xff00ff00ff00ff00) >> 8 |
                      (puVar1[0x14] & 0xff00ff00ff00ff) << 8,
             uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10,
             uVar10 = uVar10 >> 0x20 | uVar10 << 0x20, bVar4 = uVar10 <= uVar11, uVar11 == uVar10))
          {
            uVar10 = (*(ulonglong *)(param_2 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
                     (*(ulonglong *)(param_2 + 0x28) & 0xff00ff00ff00ff) << 8;
            uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
            uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
            uVar10 = (puVar1[0x15] & 0xff00ff00ff00ff00) >> 8 |
                     (puVar1[0x15] & 0xff00ff00ff00ff) << 8;
            uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
            uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
            bVar4 = uVar10 <= uVar11;
            iVar8 = 0;
            if (uVar11 != uVar10) goto LAB_10068c60;
          }
          else {
LAB_10068c60:
            iVar8 = 1;
            if (!bVar4) {
              iVar8 = iVar7;
            }
          }
          if (iVar8 == 0) goto LAB_10068cbc;
        }
      }
    }
  }
  uVar10 = puVar1[0x2a];
  FUN_1013a438(param_1[3],(int)uVar10);
  FUN_10156200((int)uVar10,0x148);
  FUN_10068f00(param_1,uVar12,uVar5,param_2);
LAB_10068cbc:
  return *(undefined4 *)(uVar12 * 0x158 + *param_1 + 0x150);
}

