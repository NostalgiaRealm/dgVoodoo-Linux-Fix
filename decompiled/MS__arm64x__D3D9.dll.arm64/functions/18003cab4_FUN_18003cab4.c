/*
 * FUN_18003cab4 at 18003cab4
 * undefined FUN_18003cab4(void)
 * Address ranges: 18003cab4-18003cd0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003cab4(longlong param_1)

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
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 *puVar15;
  longlong in_x5;
  uint uVar16;
  uint uVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong unaff_x19;
  ulonglong unaff_x20;
  longlong unaff_x21;
  int unaff_w22;
  longlong unaff_x23;
  longlong unaff_x24;
  longlong lVar21;
  ulonglong uVar22;
  longlong unaff_x25;
  longlong lVar23;
  longlong unaff_x26;
  longlong unaff_x27;
  uint in_stack_00000010;
  undefined8 in_stack_00000018;
  longlong in_stack_00000020;
  longlong lStack0000000000000040;
  
  lStack0000000000000040 = param_1;
  while( true ) {
    uVar9 = (uint)unaff_x20;
    iVar2 = (int)uVar9 >> 3;
    plVar11 = *(longlong **)(unaff_x23 + (unaff_x20 & 0xffffffff) * 8);
    in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xe98));
    bVar6 = (*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1)
            != 0;
    uVar4 = (undefined1)unaff_w22;
    if (plVar11 == (longlong *)0x0) {
      lVar12 = *(longlong *)(unaff_x21 + 0xfec0 + (unaff_x20 & 0xffffffff) * 8);
      if (lVar12 == 0) {
        uVar22 = (ulonglong)*(uint *)(*(longlong *)(unaff_x21 + 0xf6f8) + 0x180);
      }
      else {
        uVar9 = FUN_18009c238(lVar12,bVar6);
        uVar22 = (ulonglong)uVar9;
        if (uVar9 != 0xffffffff) {
          *(undefined8 *)(unaff_x21 + 0xfee8 + (unaff_x20 & 0xffffffff) * 8) =
               *(undefined8 *)
                (*(longlong *)(unaff_x21 + 0xfec0 + (unaff_x20 & 0xffffffff) * 8) + 0x40);
          FUN_18003c2c0();
        }
      }
    }
    else {
      bVar7 = *(byte *)((longlong)plVar11 + 0x192);
      in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xffd4));
      if ((((*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1)
            != 0) && ((bVar7 & 1) != 0)) &&
         ((*(int *)(unaff_x21 + 0x7b0) == 0 || (*(int *)(unaff_x21 + 0x7b4) == 0)))) {
        bVar7 = bVar7 & 0xfe;
      }
      if (bVar7 == 1) {
        lVar12 = (**(code **)(*plVar11 + 0xf8))();
        lVar21 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1548);
        if (((*(longlong *)(lVar21 + 0xb10) != 0) && (lVar12 != 0)) &&
           (iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar21 + 0xb18),lVar12,0,0,
                                  *(longlong *)(lVar21 + 0xb10),lVar21,0,
                                  *(undefined8 *)(lVar21 + 0xb78)),
           *(int *)(*(longlong *)(lVar21 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
          FUN_1800e3d38(lVar21,lVar12,0,iVar8,0);
        }
        *(undefined1 *)(unaff_x21 + 0x1018b) = uVar4;
        *(byte *)(in_x5 + iVar2) =
             *(byte *)(in_x5 + iVar2) | (byte)(unaff_w22 << (ulonglong)(uVar9 & 7));
      }
      plVar11 = *(longlong **)(unaff_x23 + (unaff_x20 & 0xffffffff) * 8);
      uVar9 = (**(code **)(*plVar11 + 0x118))(plVar11,bVar6,1);
      uVar22 = (ulonglong)uVar9;
      if (uVar9 != 0xffffffff) {
        uVar13 = (**(code **)(**(longlong **)(unaff_x23 + (unaff_x20 & 0xffffffff) * 8) + 0xf8))();
        *(undefined8 *)(unaff_x21 + 0xfee8 + (unaff_x20 & 0xffffffff) * 8) = uVar13;
        (**(code **)(**(longlong **)(unaff_x23 + (unaff_x20 & 0xffffffff) * 8) + 0x110))();
        FUN_18003c2c0();
      }
    }
    lVar12 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1970);
    plVar11 = *(longlong **)(*(longlong *)(lVar12 + 0x50) + (uVar22 >> 0x10) * 0x10);
    (**(code **)(*plVar11 + 0x48))(plVar11,&stack0x00000020);
    in_stack_00000020 =
         in_stack_00000020 + (ulonglong)(*(int *)(lVar12 + 0x20) * ((uint)uVar22 & 0xffff));
    *(longlong *)(unaff_x25 + (unaff_x20 & 0xffffffff) * 8) = in_stack_00000020;
    uVar9 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    unaff_x20 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)unaff_x20;
    if ((unaff_w22 - (uVar9 >> 5) & 0xff) == 0) break;
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar9 & 7)) ^ 0xff);
  }
  if (*(char *)(lStack0000000000000040 + 400) == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(unaff_x21 + 0xffcc);
  }
  uVar9 = (*(uint *)(unaff_x19 + 0x3fc8) | uVar9) & (*(uint *)(unaff_x19 + 0x3680) ^ 0xffffffff);
  uVar22 = (ulonglong)uVar9;
  uVar10 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
  uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
  uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
  uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
  in_stack_00000010 = uVar9;
  uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
  if ((unaff_w22 - (uVar10 >> 5) & 0xff) != 0) {
    puVar15 = &stack0x00000010;
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar10 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar10 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    while( true ) {
      FUN_18003c170();
      uVar9 = (uint)uVar22;
      uVar10 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      if ((unaff_w22 - (uVar10 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)puVar15 + (longlong)((int)uVar10 >> 3)) =
           *(byte *)((longlong)puVar15 + (longlong)((int)uVar10 >> 3)) &
           ((byte)(unaff_w22 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(unaff_x19 + 0x3fc8) = 0;
  in_stack_00000010 = *(uint *)(unaff_x19 + 0x3680) | uVar9;
  bVar7 = *(byte *)(unaff_x26 + 0x689);
  *(uint *)(unaff_x19 + 0x3680) = in_stack_00000010;
  *(byte *)(unaff_x26 + 0x689) = uVar9 != 0 | bVar7;
  uVar9 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar9 = (uint)lVar12;
  if ((unaff_w22 - (uVar9 >> 5) & 0xff) == 0) {
    return 0;
  }
  *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) =
       *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) &
       ((byte)(unaff_w22 << (ulonglong)(uVar9 & 7)) ^ 0xff);
  lVar21 = unaff_x21 + 0xfd10;
  lStack0000000000000040 = unaff_x21 + 0xffc8;
  do {
    uVar9 = (uint)lVar12;
    iVar2 = (int)uVar9 >> 3;
    plVar11 = *(longlong **)(lVar21 + lVar12 * 8);
    in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xe94));
    bVar6 = (*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1)
            != 0;
    if (plVar11 == (longlong *)0x0) {
      lVar14 = *(longlong *)(unaff_x21 + 0xfd90 + lVar12 * 8);
      if (lVar14 == 0) {
        uVar22 = (ulonglong)*(uint *)(*(longlong *)(unaff_x21 + 0xf6f8) + 0x180);
      }
      else {
        uVar10 = FUN_18009c238(lVar14,bVar6);
        uVar22 = (ulonglong)uVar10;
        if (uVar10 != 0xffffffff) {
          uVar10 = 0;
          uVar19 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfd90 + lVar12 * 8) + 0x40);
          *(ulonglong *)(unaff_x21 + 0xfe10 + lVar12 * 8) = uVar19;
          uVar3 = *(uint *)(unaff_x21 + 0xfa10);
          if (uVar3 != 0) {
            uVar17 = uVar3;
            do {
              uVar16 = uVar17 + uVar10 >> 1;
              uVar20 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18);
              uVar5 = uVar16;
              if (uVar20 <= uVar19) {
                if (uVar19 <= uVar20) break;
                uVar10 = uVar16 + 1;
                uVar16 = uVar10;
                uVar5 = uVar17;
              }
              uVar17 = uVar5;
            } while (uVar17 != uVar10);
            if (((uVar16 != uVar3) &&
                (puVar18 = (ulonglong *)
                           (*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18),
                *puVar18 == uVar19)) && (puVar1 = puVar18 + 2, puVar1 != (ulonglong *)0x0)) {
              *(undefined1 *)((longlong)puVar18 + 0x17) = uVar4;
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
      bVar7 = *(byte *)((longlong)plVar11 + 0x192);
      in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xffcc));
      if ((((*(byte *)((longlong)&stack0x00000018 + (longlong)iVar2) >> (ulonglong)(uVar9 & 7) & 1)
            != 0) && ((bVar7 & 1) != 0)) &&
         ((*(int *)(unaff_x21 + 0x7b0) == 0 || (*(int *)(unaff_x21 + 0x7b4) == 0)))) {
        bVar7 = bVar7 & 0xfe;
      }
      if (bVar7 == 1) {
        lVar14 = (**(code **)(*plVar11 + 0xf8))();
        lVar23 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1548);
        if (((*(longlong *)(lVar23 + 0xb10) != 0) && (lVar14 != 0)) &&
           (iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar23 + 0xb18),lVar14,0,0,
                                  *(longlong *)(lVar23 + 0xb10),lVar23,0,
                                  *(undefined8 *)(lVar23 + 0xb78)),
           *(int *)(*(longlong *)(lVar23 + 0xb10) + 0x30) != 3 && iVar8 != 0)) {
          FUN_1800e3d38(lVar23,lVar14,0,iVar8,0);
        }
        *(undefined1 *)(unaff_x21 + 0x1018b) = uVar4;
        *(byte *)(lStack0000000000000040 + iVar2) =
             *(byte *)(lStack0000000000000040 + iVar2) | (byte)(unaff_w22 << (ulonglong)(uVar9 & 7))
        ;
      }
      plVar11 = *(longlong **)(lVar21 + lVar12 * 8);
      uVar10 = (**(code **)(*plVar11 + 0x118))(plVar11,bVar6,0);
      uVar22 = (ulonglong)uVar10;
      if (uVar10 != 0xffffffff) {
        uVar13 = (**(code **)(**(longlong **)(lVar21 + lVar12 * 8) + 0xf8))();
        *(undefined8 *)(unaff_x21 + 0xfe10 + lVar12 * 8) = uVar13;
        bVar7 = (**(code **)(**(longlong **)(lVar21 + lVar12 * 8) + 0x110))();
        uVar19 = *(ulonglong *)(unaff_x21 + 0xfe10 + lVar12 * 8);
        uVar3 = *(uint *)(unaff_x21 + 0xfa10);
        uVar10 = 0;
        if (uVar3 != 0) {
          uVar17 = uVar3;
          do {
            uVar16 = uVar17 + uVar10 >> 1;
            uVar20 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18);
            uVar5 = uVar16;
            if (uVar20 <= uVar19) {
              if (uVar19 <= uVar20) break;
              uVar10 = uVar16 + 1;
              uVar16 = uVar10;
              uVar5 = uVar17;
            }
            uVar17 = uVar5;
          } while (uVar17 != uVar10);
          if (((uVar16 != uVar3) &&
              (puVar18 = (ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18)
              , *puVar18 == uVar19)) && (puVar1 = puVar18 + 2, puVar1 != (ulonglong *)0x0)) {
            *(undefined1 *)((longlong)puVar18 + 0x17) = uVar4;
            *(char *)puVar1 = (char)*puVar1 + '\x01';
            goto LAB_18003d140;
          }
        }
        in_stack_00000018 = CONCAT17(uVar4,(int7)CONCAT71((uint7)bVar7 << 0x28,uVar4));
        FUN_1800452b0(unaff_x21 + 64000,&stack0x00000038,&stack0x00000018);
      }
    }
LAB_18003d140:
    if (uVar9 < 8) {
      *(undefined8 *)(unaff_x21 + 0xfa58 + lVar12 * 8) = *(undefined8 *)(unaff_x24 + 0x78d8);
    }
    lVar14 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1970);
    plVar11 = *(longlong **)(*(longlong *)(lVar14 + 0x50) + (uVar22 >> 0x10) * 0x10);
    (**(code **)(*plVar11 + 0x48))(plVar11,&stack0x00000020);
    in_stack_00000020 =
         in_stack_00000020 + (ulonglong)(*(int *)(lVar14 + 0x20) * ((uint)uVar22 & 0xffff));
    *(longlong *)(unaff_x21 + 0xfa98 + lVar12 * 8) = in_stack_00000020;
    uVar9 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar12 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar12;
    if ((unaff_w22 - (uVar9 >> 5) & 0xff) == 0) {
      return 0;
    }
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar9 & 7)) ^ 0xff);
  } while( true );
}

