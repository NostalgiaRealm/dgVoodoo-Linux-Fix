/*
 * FUN_18003cd0c at 18003cd0c
 * undefined FUN_18003cd0c(void)
 * Address ranges: 18003cd0c-18003ce2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003cd0c(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong unaff_x19;
  longlong lVar21;
  longlong unaff_x21;
  int unaff_w22;
  longlong unaff_x24;
  longlong lVar22;
  longlong unaff_x26;
  longlong unaff_x27;
  uint uStack0000000000000010;
  undefined8 in_stack_00000018;
  longlong in_stack_00000020;
  ulonglong in_stack_00000038;
  longlong in_stack_00000040;
  
  if (*(char *)(param_1 + 400) == '\0') {
    uVar20 = 0;
  }
  else {
    uVar20 = *(uint *)(unaff_x21 + 0xffcc);
  }
  uVar20 = (*(uint *)(unaff_x19 + 0x3fc8) | uVar20) & (*(uint *)(unaff_x19 + 0x3680) ^ 0xffffffff);
  uVar15 = (ulonglong)uVar20;
  uVar10 = (uVar20 & 0xaaaaaaaa) >> 1 | (uVar20 & 0x55555555) << 1;
  uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
  uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
  uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
  uStack0000000000000010 = uVar20;
  uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
  if ((unaff_w22 - (uVar10 >> 5) & 0xff) != 0) {
    puVar14 = (undefined1 *)&stack0x00000010;
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar10 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar10 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    while( true ) {
      FUN_18003c170();
      uVar20 = (uint)uVar15;
      uVar10 = (uStack0000000000000010 & 0xaaaaaaaa) >> 1 |
               (uStack0000000000000010 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      if ((unaff_w22 - (uVar10 >> 5) & 0xff) == 0) break;
      puVar14[(int)uVar10 >> 3] =
           puVar14[(int)uVar10 >> 3] & ((byte)(unaff_w22 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(unaff_x19 + 0x3fc8) = 0;
  uStack0000000000000010 = *(uint *)(unaff_x19 + 0x3680) | uVar20;
  bVar8 = *(byte *)(unaff_x26 + 0x689);
  *(uint *)(unaff_x19 + 0x3680) = uStack0000000000000010;
  *(byte *)(unaff_x26 + 0x689) = uVar20 != 0 | bVar8;
  uVar20 = (uStack0000000000000010 & 0xaaaaaaaa) >> 1 | (uStack0000000000000010 & 0x55555555) << 1;
  uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
  uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
  uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
  lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
  uVar20 = (uint)lVar21;
  if ((unaff_w22 - (uVar20 >> 5) & 0xff) == 0) {
    return 0;
  }
  *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar20 >> 3)) =
       *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar20 >> 3)) &
       ((byte)(unaff_w22 << (ulonglong)(uVar20 & 7)) ^ 0xff);
  lVar2 = unaff_x21 + 0xfd10;
  in_stack_00000040 = unaff_x21 + 0xffc8;
  do {
    uVar20 = (uint)lVar21;
    iVar3 = (int)uVar20 >> 3;
    plVar11 = *(longlong **)(lVar2 + lVar21 * 8);
    in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xe94));
    bVar7 = (*(byte *)((longlong)&stack0x00000018 + (longlong)iVar3) >> (ulonglong)(uVar20 & 7) & 1)
            != 0;
    uVar5 = (undefined1)unaff_w22;
    if (plVar11 == (longlong *)0x0) {
      lVar12 = *(longlong *)(unaff_x21 + 0xfd90 + lVar21 * 8);
      if (lVar12 == 0) {
        uVar15 = (ulonglong)*(uint *)(*(longlong *)(unaff_x21 + 0xf6f8) + 0x180);
      }
      else {
        uVar10 = FUN_18009c238(lVar12,bVar7);
        uVar15 = (ulonglong)uVar10;
        if (uVar10 != 0xffffffff) {
          uVar10 = 0;
          in_stack_00000038 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfd90 + lVar21 * 8) + 0x40);
          *(ulonglong *)(unaff_x21 + 0xfe10 + lVar21 * 8) = in_stack_00000038;
          uVar4 = *(uint *)(unaff_x21 + 0xfa10);
          if (uVar4 != 0) {
            uVar17 = uVar4;
            do {
              uVar16 = uVar17 + uVar10 >> 1;
              uVar19 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18);
              uVar6 = uVar16;
              if (uVar19 <= in_stack_00000038) {
                if (in_stack_00000038 <= uVar19) break;
                uVar10 = uVar16 + 1;
                uVar16 = uVar10;
                uVar6 = uVar17;
              }
              uVar17 = uVar6;
            } while (uVar17 != uVar10);
            if (((uVar16 != uVar4) &&
                (puVar18 = (ulonglong *)
                           (*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18),
                *puVar18 == in_stack_00000038)) &&
               (puVar1 = puVar18 + 2, puVar1 != (ulonglong *)0x0)) {
              *(undefined1 *)((longlong)puVar18 + 0x17) = uVar5;
              *(char *)puVar1 = (char)*puVar1 + '\x01';
              goto LAB_18003d140;
            }
          }
          in_stack_00000018 = CONCAT71(0x1000000000000,uVar5);
          FUN_1800452b0(unaff_x21 + 64000,&stack0x00000038,&stack0x00000018);
        }
      }
    }
    else {
      bVar8 = *(byte *)((longlong)plVar11 + 0x192);
      in_stack_00000018 = CONCAT44(in_stack_00000018._4_4_,*(undefined4 *)(unaff_x21 + 0xffcc));
      if ((((*(byte *)((longlong)&stack0x00000018 + (longlong)iVar3) >> (ulonglong)(uVar20 & 7) & 1)
            != 0) && ((bVar8 & 1) != 0)) &&
         ((*(int *)(unaff_x21 + 0x7b0) == 0 || (*(int *)(unaff_x21 + 0x7b4) == 0)))) {
        bVar8 = bVar8 & 0xfe;
      }
      if (bVar8 == 1) {
        lVar12 = (**(code **)(*plVar11 + 0xf8))();
        lVar22 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1548);
        if (((*(longlong *)(lVar22 + 0xb10) != 0) && (lVar12 != 0)) &&
           (iVar9 = FUN_1800ed3e0(*(undefined8 *)(lVar22 + 0xb18),lVar12,0,0,
                                  *(longlong *)(lVar22 + 0xb10),lVar22,0,
                                  *(undefined8 *)(lVar22 + 0xb78)),
           *(int *)(*(longlong *)(lVar22 + 0xb10) + 0x30) != 3 && iVar9 != 0)) {
          FUN_1800e3d38(lVar22,lVar12,0,iVar9,0);
        }
        *(undefined1 *)(unaff_x21 + 0x1018b) = uVar5;
        *(byte *)(in_stack_00000040 + iVar3) =
             *(byte *)(in_stack_00000040 + iVar3) | (byte)(unaff_w22 << (ulonglong)(uVar20 & 7));
      }
      plVar11 = *(longlong **)(lVar2 + lVar21 * 8);
      uVar10 = (**(code **)(*plVar11 + 0x118))(plVar11,bVar7,0);
      uVar15 = (ulonglong)uVar10;
      if (uVar10 != 0xffffffff) {
        uVar13 = (**(code **)(**(longlong **)(lVar2 + lVar21 * 8) + 0xf8))();
        *(undefined8 *)(unaff_x21 + 0xfe10 + lVar21 * 8) = uVar13;
        bVar8 = (**(code **)(**(longlong **)(lVar2 + lVar21 * 8) + 0x110))();
        in_stack_00000038 = *(ulonglong *)(unaff_x21 + 0xfe10 + lVar21 * 8);
        uVar4 = *(uint *)(unaff_x21 + 0xfa10);
        uVar10 = 0;
        if (uVar4 != 0) {
          uVar17 = uVar4;
          do {
            uVar16 = uVar17 + uVar10 >> 1;
            uVar19 = *(ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18);
            uVar6 = uVar16;
            if (uVar19 <= in_stack_00000038) {
              if (in_stack_00000038 <= uVar19) break;
              uVar10 = uVar16 + 1;
              uVar16 = uVar10;
              uVar6 = uVar17;
            }
            uVar17 = uVar6;
          } while (uVar17 != uVar10);
          if (((uVar16 != uVar4) &&
              (puVar18 = (ulonglong *)(*(longlong *)(unaff_x21 + 0xfa08) + (ulonglong)uVar16 * 0x18)
              , *puVar18 == in_stack_00000038)) &&
             (puVar1 = puVar18 + 2, puVar1 != (ulonglong *)0x0)) {
            *(undefined1 *)((longlong)puVar18 + 0x17) = uVar5;
            *(char *)puVar1 = (char)*puVar1 + '\x01';
            goto LAB_18003d140;
          }
        }
        in_stack_00000018 = CONCAT17(uVar5,(int7)CONCAT71((uint7)bVar8 << 0x28,uVar5));
        FUN_1800452b0(unaff_x21 + 64000,&stack0x00000038,&stack0x00000018);
      }
    }
LAB_18003d140:
    if (uVar20 < 8) {
      *(undefined8 *)(unaff_x21 + 0xfa58 + lVar21 * 8) = *(undefined8 *)(unaff_x24 + 0x78d8);
    }
    lVar12 = *(longlong *)(*(longlong *)(unaff_x21 + unaff_x27) + 0x1970);
    plVar11 = *(longlong **)(*(longlong *)(lVar12 + 0x50) + (uVar15 >> 0x10) * 0x10);
    (**(code **)(*plVar11 + 0x48))(plVar11,&stack0x00000020);
    in_stack_00000020 =
         in_stack_00000020 + (ulonglong)(*(int *)(lVar12 + 0x20) * ((uint)uVar15 & 0xffff));
    *(longlong *)(unaff_x21 + 0xfa98 + lVar21 * 8) = in_stack_00000020;
    uVar20 = (uStack0000000000000010 & 0xaaaaaaaa) >> 1 | (uStack0000000000000010 & 0x55555555) << 1
    ;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    uVar20 = (uint)lVar21;
    if ((unaff_w22 - (uVar20 >> 5) & 0xff) == 0) {
      return 0;
    }
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar20 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar20 >> 3)) &
         ((byte)(unaff_w22 << (ulonglong)(uVar20 & 7)) ^ 0xff);
  } while( true );
}

