/*
 * FUN_18003ce30 at 18003ce30
 * undefined FUN_18003ce30(void)
 * Address ranges: 18003ce30-18003d1d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003ce30(void)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong unaff_x19;
  longlong unaff_x20;
  longlong unaff_x21;
  int unaff_w22;
  longlong unaff_x23;
  ulonglong uVar18;
  longlong unaff_x24;
  longlong lVar19;
  longlong unaff_x26;
  longlong unaff_x27;
  uint in_stack_00000010;
  undefined8 in_stack_00000018;
  longlong in_stack_00000020;
  ulonglong in_stack_00000038;
  
  do {
    uVar17 = (uint)unaff_x19;
    iVar2 = (int)uVar17 >> 3;
    plVar10 = *(longlong **)(unaff_x26 + (unaff_x19 & 0xffffffff) * 8);
    in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xe94));
    bVar6 = (*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar17 & 7) & 1)
            != 0;
    uVar4 = (undefined1)unaff_w22;
    if (plVar10 == (longlong *)0x0) {
      lVar11 = *(longlong *)(unaff_x21 + 0xfd90 + (unaff_x19 & 0xffffffff) * 8);
      if (lVar11 == 0) {
        uVar18 = (ulonglong)*(uint *)(*(longlong *)(unaff_x21 + 0xf6f8) + 0x180);
      }
      else {
        uVar9 = FUN_18009c238(lVar11,bVar6);
        uVar18 = (ulonglong)uVar9;
        if (uVar9 != 0xffffffff) {
          uVar9 = 0;
          in_stack_00000038 =
               *(ulonglong *)
                (*(longlong *)(unaff_x21 + 0xfd90 + (unaff_x19 & 0xffffffff) * 8) + 0x40);
          *(ulonglong *)(unaff_x21 + 0xfe10 + (unaff_x19 & 0xffffffff) * 8) = in_stack_00000038;
          uVar3 = *(uint *)(unaff_x21 + 0xfa10);
          if (uVar3 != 0) {
            uVar14 = uVar3;
            do {
              uVar13 = uVar14 + uVar9 >> 1;
              uVar16 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar13 * 0x18);
              uVar5 = uVar13;
              if (uVar16 <= in_stack_00000038) {
                if (in_stack_00000038 <= uVar16) break;
                uVar9 = uVar13 + 1;
                uVar13 = uVar9;
                uVar5 = uVar14;
              }
              uVar14 = uVar5;
            } while (uVar14 != uVar9);
            if (((uVar13 != uVar3) &&
                (puVar15 = (ulonglong *)
                           (*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar13 * 0x18),
                *puVar15 == in_stack_00000038)) &&
               (puVar1 = puVar15 + 2, puVar1 != (ulonglong *)0x0)) {
              *(undefined1 *)((longlong)puVar15 + 0x17) = uVar4;
              *(char *)puVar1 = (char)*puVar1 + '\x01';
              goto LAB_18003d140;
            }
          }
          in_stack_00000018 = CONCAT71(0x1000000000000,uVar4);
          FUN_1800452b0(unaff_x21 + 64000,&stack0x00000038,&stack0x00000018);
        }
      }
    }
    else {
      bVar7 = *(byte *)((longlong)plVar10 + 0x192);
      in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xffcc));
      if ((((*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar17 & 7) & 1)
            != 0) && ((bVar7 & 1) != 0)) &&
         ((*(int *)(unaff_x21 + 0x7b0) == 0 || (*(int *)(unaff_x21 + 0x7b4) == 0)))) {
        bVar7 = bVar7 & 0xfe;
      }
      if (bVar7 == 1) {
        lVar11 = (**(code **)(*plVar10 + 0xf8))();
        lVar19 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1548);
        if (((*(longlong *)(lVar19 + 0xb10) != 0) && (lVar11 != 0)) &&
           (iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar19 + 0xb18),lVar11,0,0,
                                  *(longlong *)(lVar19 + 0xb10),lVar19,0,
                                  *(undefined8 *)(lVar19 + 0xb78)),
           *(int *)(*(longlong *)(lVar19 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
          FUN_1800e3d38(lVar19,lVar11,0,iVar8,0);
        }
        *(undefined1 *)(unaff_x21 + 0x1018b) = uVar4;
        *(byte *)(unaff_x23 + iVar2) =
             *(byte *)(unaff_x23 + iVar2) | (byte)(unaff_w22 << (ulonglong)(uVar17 & 7));
      }
      plVar10 = *(longlong **)(unaff_x26 + (unaff_x19 & 0xffffffff) * 8);
      uVar9 = (**(code **)(*plVar10 + 0x118))(plVar10,bVar6,0);
      uVar18 = (ulonglong)uVar9;
      if (uVar9 != 0xffffffff) {
        uVar12 = (**(code **)(**(longlong **)(unaff_x26 + (unaff_x19 & 0xffffffff) * 8) + 0xf8))();
        *(undefined8 *)(unaff_x21 + 0xfe10 + (unaff_x19 & 0xffffffff) * 8) = uVar12;
        bVar7 = (**(code **)(**(longlong **)(unaff_x26 + (unaff_x19 & 0xffffffff) * 8) + 0x110))();
        in_stack_00000038 = *(ulonglong *)(unaff_x21 + 0xfe10 + (unaff_x19 & 0xffffffff) * 8);
        uVar3 = *(uint *)(unaff_x21 + 0xfa10);
        uVar9 = 0;
        if (uVar3 != 0) {
          uVar14 = uVar3;
          do {
            uVar13 = uVar14 + uVar9 >> 1;
            uVar16 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar13 * 0x18);
            uVar5 = uVar13;
            if (uVar16 <= in_stack_00000038) {
              if (in_stack_00000038 <= uVar16) break;
              uVar9 = uVar13 + 1;
              uVar13 = uVar9;
              uVar5 = uVar14;
            }
            uVar14 = uVar5;
          } while (uVar14 != uVar9);
          if (((uVar13 != uVar3) &&
              (puVar15 = (ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar13 * 0x18)
              , *puVar15 == in_stack_00000038)) &&
             (puVar1 = puVar15 + 2, puVar1 != (ulonglong *)0x0)) {
            *(undefined1 *)((longlong)puVar15 + 0x17) = uVar4;
            *(char *)puVar1 = (char)*puVar1 + '\x01';
            goto LAB_18003d140;
          }
        }
        in_stack_00000018 = CONCAT17(uVar4,(int7)CONCAT71((uint7)bVar7 << 0x28,uVar4));
        FUN_1800452b0(unaff_x21 + 64000,&stack0x00000038,&stack0x00000018);
      }
    }
LAB_18003d140:
    if (uVar17 < 8) {
      *(undefined8 *)(unaff_x21 + 0xfa58 + (unaff_x19 & 0xffffffff) * 8) =
           *(undefined8 *)(unaff_x24 + 0x78d8);
    }
    lVar11 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1970);
    plVar10 = *(longlong **)(*(longlong *)(lVar11 + 0x50) + (uVar18 >> 0x10) * 0x10);
    (**(code **)(*plVar10 + 0x48))(plVar10,&stack0x00000020);
    in_stack_00000020 =
         in_stack_00000020 + (ulonglong)(*(int *)(lVar11 + 0x20) * ((uint)uVar18 & 0xffff));
    *(longlong *)(unaff_x20 + (unaff_x19 & 0xffffffff) * 8) = in_stack_00000020;
    uVar17 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
    uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
    uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    unaff_x19 = LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
    uVar17 = (uint)unaff_x19;
    if ((unaff_w22 - (uVar17 >> 5) & 0xff) == 0) {
      return 0;
    }
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar17 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar17 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar17 & 7)) ^ 0xff);
  } while( true );
}

