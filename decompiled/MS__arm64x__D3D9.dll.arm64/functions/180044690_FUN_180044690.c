/*
 * FUN_180044690 at 180044690
 * undefined FUN_180044690(void)
 * Address ranges: 180044690-180044dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044690(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,uint param_5,
                  uint param_6,undefined4 param_7,longlong param_8)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 in_w8;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  longlong in_x9;
  longlong lVar17;
  ulonglong *puVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong *plVar22;
  longlong *plVar23;
  float fVar24;
  uint uStack0000000000000014;
  undefined4 uStack0000000000000018;
  longlong *in_stack_00000020;
  float fStack0000000000000028;
  float fStack000000000000002c;
  uint uStack0000000000000030;
  uint uStack0000000000000034;
  longlong in_stack_00000038;
  longlong lStack0000000000000040;
  undefined8 in_stack_00000048;
  uint uStack0000000000000050;
  uint uStack0000000000000054;
  
  uStack0000000000000018 = param_7;
  lStack0000000000000040 = in_x9;
  FUN_1800417c0();
  uVar6 = uStack0000000000000018;
  lVar17 = 0;
  if (param_8 != 0) {
    lVar17 = param_8 + -0x100;
  }
  lVar1 = param_2 + 0xfcc0;
  plVar22 = *(longlong **)(param_2 + 0xfcc0);
  if (plVar22 == (longlong *)0x0) {
    plVar22 = *(longlong **)(param_2 + 0xfce0);
  }
  if ((param_8 == 0) && (plVar22 != (longlong *)0x0)) {
    FUN_1800435d0(param_2,0,0,0);
    lVar17 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    *(int *)(lVar17 + 0x684) = *(int *)(lVar17 + 0x684) + 1;
    uStack0000000000000014 = param_5 & 1;
    if ((param_5 & 1) != 0) {
      lVar17 = 0;
      in_stack_00000020 = plVar22;
      uStack0000000000000030 = param_3;
      uStack0000000000000034 = param_6;
      in_stack_00000038 = param_4;
      do {
        plVar22 = *(longlong **)(lVar1 + lVar17 * 8);
        if (plVar22 != (longlong *)0x0) {
          in_stack_00000048 = 0;
          uVar10 = *(uint *)(param_2 + 0xfce8 + lVar17 * 4);
          uStack0000000000000050 = *(uint *)((longlong)plVar22 + 0x24) >> (ulonglong)(uVar10 & 0x1f)
          ;
          if (uStack0000000000000050 == 0) {
            uStack0000000000000050 = 1;
          }
          uStack0000000000000054 = *(uint *)(plVar22 + 5) >> (ulonglong)(uVar10 & 0x1f);
          if (uStack0000000000000054 == 0) {
            uStack0000000000000054 = 1;
          }
          (**(code **)(*plVar22 + 0x18))
                    (plVar22,uVar10 + *(int *)((longlong)plVar22 + 0x3c) *
                                      *(int *)(param_2 + 0xfcf8 + lVar17 * 4),&stack0x00000048);
          plVar22 = *(longlong **)(lVar1 + lVar17 * 8);
          uVar11 = (**(code **)(*plVar22 + 0x108))(plVar22);
          iVar3 = *(int *)(param_2 + 0xfcf8 + lVar17 * 4);
          uVar15 = *(uint *)(param_2 + 0xfa10);
          uVar10 = 0;
          iVar8 = *(int *)((longlong)plVar22 + 0x3c);
          iVar4 = *(int *)(param_2 + 0xfce8 + lVar17 * 4);
          if (uVar15 == 0) {
LAB_180044838:
            puVar16 = &DAT_00000007;
          }
          else {
            uVar9 = uVar15;
            do {
              uVar14 = uVar9 + uVar10 >> 1;
              uVar13 = *(ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar14 * 0x18);
              uVar7 = uVar14;
              if (uVar13 <= uVar11) {
                if (uVar11 <= uVar13) break;
                uVar10 = uVar14 + 1;
                uVar14 = uVar10;
                uVar7 = uVar9;
              }
              uVar9 = uVar7;
            } while (uVar9 != uVar10);
            if ((uVar14 == uVar15) ||
               (puVar18 = (ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar14 * 0x18),
               puVar16 = (undefined1 *)((longlong)puVar18 + 0x17), *puVar18 != uVar11))
            goto LAB_180044838;
          }
          *puVar16 = 1;
          *(undefined1 *)(param_2 + 0x1018b) = 1;
          lVar19 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          if ((*(longlong *)(lVar19 + 0xb10) != 0) && (uVar11 != 0)) {
            iVar4 = iVar4 + iVar3 * iVar8;
            iVar8 = FUN_1800ed3e0(*(undefined8 *)(lVar19 + 0xb18),uVar11,iVar4,0,
                                  *(longlong *)(lVar19 + 0xb10),lVar19,4,
                                  *(undefined8 *)(lVar19 + 0xb78));
            if (*(int *)(*(longlong *)(lVar19 + 0xb10) + 0x30) != 3 && iVar8 != 4) {
              FUN_1800e3d38(lVar19,uVar11,iVar4,iVar8,4);
            }
          }
        }
        lVar17 = lVar17 + 1;
        param_4 = in_stack_00000038;
        plVar22 = in_stack_00000020;
        param_3 = uStack0000000000000030;
        param_6 = uStack0000000000000034;
      } while (lVar17 != 4);
    }
    if (((param_5 & 6) != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      FUN_18003c030(param_2);
      plVar23 = *(longlong **)(param_2 + 0xfce0);
      in_stack_00000020 = plVar23;
      in_stack_00000038 = (**(code **)(*plVar23 + 0x108))(plVar23);
      if ((param_5 >> 1 & 1) != 0) {
        FUN_18003c880(param_2,in_stack_00000038,
                      *(int *)(param_2 + 0xfd08) +
                      *(int *)(param_2 + 0xfd0c) * *(int *)((longlong)plVar23 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
      if ((param_5 >> 2 & 1) != 0) {
        FUN_18003c880(param_2,in_stack_00000038,
                      *(int *)(param_2 + 0xfd08) +
                      (*(int *)(param_2 + 0xfd0c) + *(int *)((longlong)in_stack_00000020 + 0x34)) *
                      *(int *)((longlong)in_stack_00000020 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
    }
    uVar10 = *(uint *)((longlong)plVar22 + 0x24);
    uVar9 = (**(code **)(*plVar22 + 0x40))(plVar22,0);
    uVar15 = *(uint *)(plVar22 + 5);
    fVar24 = (float)uVar9 / (float)uVar10;
    uVar10 = (**(code **)(*plVar22 + 0x48))(plVar22,0);
    uVar11 = 0;
    if (param_3 != 0) {
      do {
        lVar17 = uVar11 * 0x10;
        piVar2 = (int *)(param_4 + lVar17);
        iVar3 = piVar2[1];
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar9;
        iVar8 = piVar2[2];
        iVar4 = piVar2[3];
        *(int *)(&stack0x00000058 + lVar17) = (int)((float)*piVar2 * fVar24);
        *(int *)(&stack0x0000005c + lVar17) = (int)((float)iVar3 * ((float)uVar10 / (float)uVar15));
        *(int *)(&stack0x00000060 + lVar17) = (int)((float)iVar8 * fVar24);
        *(int *)(&stack0x00000064 + lVar17) = (int)((float)iVar4 * ((float)uVar10 / (float)uVar15));
      } while (uVar9 < param_3);
    }
    uVar10 = param_5 & 6;
    if (uStack0000000000000014 != 0) {
      if (*(int *)(lStack0000000000000040 + 0x299c) == 0) {
        uVar15 = param_6 >> 0x10 & 0xff;
        uVar9 = param_6 >> 8 & 0xff;
        uVar14 = 0xff;
        uVar10 = param_6 & 0xff;
      }
      else {
        uVar15 = *(uint *)(lStack0000000000000040 + 0x29b0) & param_6 >> 0x10;
        uVar9 = *(uint *)(lStack0000000000000040 + 0x29b4) & param_6 >> 8;
        uVar14 = *(uint *)(lStack0000000000000040 + 0x29bc);
        uVar10 = *(uint *)(lStack0000000000000040 + 0x29b8) & param_6;
      }
      in_stack_00000020 = (longlong *)CONCAT44((float)uVar9 / 255.0,(float)uVar15 / 255.0);
      lVar17 = 0;
      fStack0000000000000028 = (float)uVar10 / 255.0;
      fStack000000000000002c = (float)(uVar14 & param_6 >> 0x18) / 255.0;
      uStack0000000000000014 = param_5 & 6;
      do {
        if (*(longlong *)(lVar1 + lVar17 * 8) != 0) {
          uVar20 = *(undefined8 *)(param_2 + 0xfba0 + lVar17 * 8);
          lVar19 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          iVar8 = *(int *)(lVar19 + 0xb28);
          if (iVar8 != 0) {
            iVar3 = *(int *)(lVar19 + 0x67c);
            lVar12 = *(longlong *)(lVar19 + 0xb20);
            *(int *)(lVar19 + 0x67c) = iVar3 + 1;
            if (((iVar3 == 0) && (*(longlong *)(lVar19 + 0xb10) != 0)) &&
               (*(int *)(lVar19 + 0xba8) != 0)) {
              uVar11 = 0;
              lStack0000000000000040 = lVar12;
              do {
                (**(code **)**(undefined8 **)(*(longlong *)(lVar19 + 0xba0) + uVar11 * 8))();
                uVar10 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
                lVar12 = lStack0000000000000040;
              } while (uVar10 < *(uint *)(lVar19 + 0xba8));
            }
            (**(code **)(**(longlong **)(lVar19 + 0x688) + 0xd0))
                      (*(longlong **)(lVar19 + 0x688),iVar8,lVar12);
            *(undefined4 *)(lVar19 + 0xb28) = 0;
          }
          iVar8 = *(int *)(lVar19 + 0x67c);
          *(int *)(lVar19 + 0x67c) = iVar8 + 1;
          if (((iVar8 == 0) && (*(longlong *)(lVar19 + 0xb10) != 0)) &&
             (uVar11 = 0, *(int *)(lVar19 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar19 + 0xba0) + uVar11 * 8))();
              uVar10 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar19 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar19 + 0x688) + 0x180))
                    (*(longlong **)(lVar19 + 0x688),uVar20,&stack0x00000020,param_3,&stack0x00000058
                    );
          cVar5 = *(char *)(lVar19 + 0x674);
          *(undefined1 *)(lVar19 + 0x674) = 0;
          iVar8 = 8;
          if (cVar5 == '\0') {
            iVar8 = 1;
          }
          iVar8 = iVar8 + *(int *)(lVar19 + 0x678);
          *(int *)(lVar19 + 0x678) = iVar8;
          if (((*(int *)(lVar19 + 0x680) <= iVar8) && (*(longlong *)(lVar19 + 0xb10) != 0)) &&
             (*(int *)(lVar19 + 0x684) == 0)) {
            FUN_1800e4308(lVar19 + 8,0);
          }
        }
        lVar17 = lVar17 + 1;
        uVar10 = uStack0000000000000014;
      } while (lVar17 != 4);
    }
    if ((uVar10 != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      uVar20 = *(undefined8 *)(param_2 + 0xfcb0);
      lVar17 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
      iVar8 = *(int *)(lVar17 + 0xb28);
      if (iVar8 != 0) {
        iVar3 = *(int *)(lVar17 + 0x67c);
        uVar21 = *(undefined8 *)(lVar17 + 0xb20);
        *(int *)(lVar17 + 0x67c) = iVar3 + 1;
        if (((iVar3 == 0) && (*(longlong *)(lVar17 + 0xb10) != 0)) &&
           (uVar11 = 0, *(int *)(lVar17 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar17 + 0xba0) + uVar11 * 8))();
            uVar10 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar17 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar17 + 0x688) + 0xd0))
                  (*(longlong **)(lVar17 + 0x688),iVar8,uVar21);
        *(undefined4 *)(lVar17 + 0xb28) = 0;
      }
      iVar8 = *(int *)(lVar17 + 0x67c);
      *(int *)(lVar17 + 0x67c) = iVar8 + 1;
      if (((iVar8 == 0) && (*(longlong *)(lVar17 + 0xb10) != 0)) &&
         (uVar11 = 0, *(int *)(lVar17 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar17 + 0xba0) + uVar11 * 8))();
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(lVar17 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar17 + 0x688) + 0x178))
                (param_1,*(longlong **)(lVar17 + 0x688),uVar20,param_5 >> 1 & 3,
                 uStack0000000000000018,param_3,&stack0x00000058);
      cVar5 = *(char *)(lVar17 + 0x674);
      *(undefined1 *)(lVar17 + 0x674) = 0;
      iVar8 = 8;
      if (cVar5 == '\0') {
        iVar8 = 1;
      }
      iVar8 = iVar8 + *(int *)(lVar17 + 0x678);
      *(int *)(lVar17 + 0x678) = iVar8;
      if (((*(int *)(lVar17 + 0x680) <= iVar8) && (*(longlong *)(lVar17 + 0xb10) != 0)) &&
         (*(int *)(lVar17 + 0x684) == 0)) {
        FUN_1800e4308(lVar17 + 8,0);
      }
    }
    lVar17 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    iVar8 = *(int *)(lVar17 + 0x684) + -1;
    *(int *)(lVar17 + 0x684) = iVar8;
    if ((iVar8 == 0) && (*(int *)(lVar17 + 0x680) <= *(int *)(lVar17 + 0x678))) {
      FUN_1800e4308(lVar17 + 8,0);
    }
  }
  else {
    FUN_180043270(param_2,in_w8,param_5,param_6,uStack0000000000000018,lVar17);
    *(undefined4 *)(param_2 + 0x10180) = 1;
    *(undefined1 *)(param_2 + 0x10184) = 0;
    FUN_18005a9b8(param_1,param_2,param_3,param_4,param_5,param_6,uVar6);
  }
  return;
}

