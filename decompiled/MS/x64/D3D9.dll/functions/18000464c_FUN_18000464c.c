/*
 * FUN_18000464c at 18000464c
 * undefined __fastcall FUN_18000464c(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 18000464c-180004b98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000464c(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined4 local_res10 [6];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar10 = 0;
  *(undefined8 *)(param_1 + 0x6810) = 0;
  *(undefined4 *)(param_1 + 0x680c) = 0;
  FUN_1800fa68c(*(undefined1 **)(param_1 + 0xe10),0,0x87b0);
  FUN_1800fa68c((undefined1 *)&local_c8,0,0x40);
  uStack_8c = 0x3f800000;
  uVar12 = 1;
  uStack_a0 = 0x3f800000;
  uStack_b4 = 0x3f800000;
  local_c8 = 0x3f800000;
  uVar7 = uVar10;
  do {
    lVar5 = *(longlong *)(param_1 + 0xe10);
    lVar6 = uVar7 * 0x40;
    *(undefined8 *)(lVar6 + lVar5) = CONCAT44(uStack_c4,0x3f800000);
    ((undefined8 *)(lVar6 + lVar5))[1] = uStack_c0;
    puVar3 = (undefined8 *)(lVar6 + 0x10 + lVar5);
    *puVar3 = CONCAT44(0x3f800000,local_b8);
    puVar3[1] = uStack_b0;
    puVar3 = (undefined8 *)(lVar6 + 0x20 + lVar5);
    *puVar3 = local_a8;
    puVar3[1] = CONCAT44(uStack_9c,0x3f800000);
    puVar3 = (undefined8 *)(lVar6 + 0x30 + lVar5);
    *puVar3 = local_98;
    puVar3[1] = CONCAT44(0x3f800000,uStack_90);
    FUN_18001d1e4(param_1,(uint)uVar7);
    uVar9 = (uint)uVar7 + 1;
    uVar7 = (ulonglong)uVar9;
  } while (uVar9 < 0x10a);
  FUN_1800fa68c((undefined1 *)(param_1 + 0x418),0,0x60);
  puVar1 = (undefined1 *)(param_1 + 0x478);
  FUN_1800fa68c(puVar1,0,0x348);
  uVar7 = uVar10;
  if (*(longlong *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(puVar1 + uVar7 * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 8) + 4 + uVar7 * 8);
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0xd2);
  }
LAB_18000476e:
  do {
    if ((&DAT_1800fcdd0)[uVar12] != '\0') {
      if (uVar12 == 0x1a) {
        iVar13 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x9cf);
        uVar7 = uVar10;
        if (iVar13 != 0) {
          if ((iVar13 == 1) && (*(int *)(*(longlong *)(param_1 + 0x18) + 0x9cb) != 0)) {
            uVar7 = (ulonglong)*(uint *)(param_1 + 0x4e0);
          }
          else {
            uVar7 = 1;
          }
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                  (*(longlong **)(param_1 + 0x28),0x1a,uVar7);
        uVar12 = 0x1b;
        goto LAB_18000476e;
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                (*(longlong **)(param_1 + 0x28),uVar12,
                 *(undefined4 *)(puVar1 + (ulonglong)uVar12 * 4));
    }
    uVar12 = uVar12 + 1;
    if (0xd1 < uVar12) {
      FUN_1800fa68c((undefined1 *)(param_1 + 0x7c0),0,0x420);
      iVar13 = 8;
      uVar7 = uVar10;
      if (*(longlong *)(param_1 + 0x10) != 0) {
        do {
          uVar12 = (uint)uVar7;
          lVar5 = param_1 + uVar7 * 4;
          uVar11 = uVar10;
          do {
            iVar8 = (int)uVar11;
            uVar4 = *(undefined4 *)
                     ((ulonglong)(-(uint)(iVar8 != 0) & 4) + 4 +
                     *(longlong *)(param_1 + 0x10) + uVar7 * 0xc);
            *(undefined4 *)(uVar11 * 0x84 + 0x7c0 + lVar5) = uVar4;
            if (uVar12 == 0xb) {
              *(int *)(uVar11 * 0x84 + 0x7c0 + lVar5) = iVar8;
            }
            else if (uVar12 < 7) {
              *(undefined4 *)(lVar5 + 0xbe0 + uVar11 * 0x1c) = uVar4;
            }
            uVar11 = (ulonglong)(iVar8 + 1U);
          } while (iVar8 + 1U < 8);
          uVar7 = (ulonglong)(uVar12 + 1);
        } while (uVar12 + 1 < 0x21);
      }
      do {
        uVar12 = 1;
        do {
          FUN_18001b9b8(param_1,(int)uVar10,uVar12,
                        (ulonglong)
                        *(uint *)(uVar10 * 0x84 + param_1 + 0x7c0 + (ulonglong)uVar12 * 4));
          uVar12 = uVar12 + 1;
        } while (uVar12 < 0x21);
        uVar12 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar12;
      } while (uVar12 < 8);
      uVar7 = 0;
      *(undefined4 *)(param_1 + 0x368) = 3;
      *(undefined8 *)(param_1 + 0x378) = 0;
      plVar2 = (longlong *)(param_1 + 0x358);
      *(undefined4 *)(param_1 + 0x374) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x370) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x36c) = 0x3f800000;
      *(undefined8 *)(param_1 + 900) = 0;
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined8 *)(param_1 + 0x394) = 0;
      *(undefined8 *)(param_1 + 0x38c) = 0;
      *(undefined8 *)(param_1 + 0x3a0) = 0;
      *(undefined4 *)(param_1 + 0x39c) = 0;
      *(undefined8 *)(param_1 + 0x3a8) = 0;
      *(undefined8 *)(param_1 + 0x3b0) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x3b8) = 0;
      *(undefined8 *)(param_1 + 0x3c0) = 0;
      *(undefined8 *)(param_1 + 0x3c8) = 0;
      *(undefined1 *)(param_1 + 0x3d0) = 0;
      FUN_1800f9cf0((LPVOID)*plVar2);
      *plVar2 = 0;
      iVar8 = 8;
      *(undefined8 *)(param_1 + 0x360) = 0;
      do {
        local_res10[0] = 0xffffffff;
        FUN_180004584(plVar2,local_res10);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x318));
      *(undefined8 *)(param_1 + 0x318) = 0;
      *(undefined8 *)(param_1 + 800) = 0;
      *(undefined8 *)(param_1 + 0x328) = 0;
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x330));
      *(undefined8 *)(param_1 + 0x330) = 0;
      *(undefined8 *)(param_1 + 0x338) = 0;
      *(undefined8 *)(param_1 + 0x340) = 0;
      if (*(uint *)(param_1 + 0x360) < 9) {
        do {
          if (*(int *)(*plVar2 + uVar7 * 4) != -1) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 200))
                      (*(longlong **)(param_1 + 0x28),uVar7,0);
            *(undefined4 *)(*plVar2 + uVar7 * 4) = 0xffffffff;
          }
          uVar12 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar12;
        } while (uVar12 < 8);
      }
      else {
        do {
          if (*(int *)(*plVar2 + uVar7 * 4) != -1) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 200))
                      (*(longlong **)(param_1 + 0x28),uVar7,0);
          }
          uVar12 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar12;
        } while (uVar12 < 8);
        FUN_1800f9cf0((LPVOID)*plVar2);
        *plVar2 = 0;
        *(undefined8 *)(param_1 + 0x360) = 0;
        do {
          local_res10[0] = 0xffffffff;
          FUN_180004584(plVar2,local_res10);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      bVar14 = *(longlong *)(param_1 + 0x50) != 0;
      *(undefined8 *)(param_1 + 0x2ec) = 0;
      *(undefined8 *)(param_1 + 0x2e4) = 0;
      *(undefined8 *)(param_1 + 0x2fc) = 0;
      *(undefined8 *)(param_1 + 0x2f4) = 0;
      *(undefined8 *)(param_1 + 0x30c) = 0;
      *(undefined8 *)(param_1 + 0x304) = 0;
      *(undefined4 *)(param_1 + 0x2dc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2d8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2d4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(undefined4 *)(param_1 + 0x314) = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x60) = param_2;
      *(undefined4 *)(param_1 + 100) = param_3;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xd14) = 0xff;
      uVar12 = (uint)bVar14;
      if (*(uint *)(param_1 + 0x494) != uVar12) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                  (*(longlong **)(param_1 + 0x28),7,bVar14);
      }
      *(uint *)(param_1 + 0x494) = uVar12;
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x78))
                (*(longlong **)(param_1 + 0x28),param_1 + 0x58);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                (*(longlong **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3f4));
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x60))
                (*(longlong **)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x40e));
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x68))
                (*(longlong **)(param_1 + 0x28),*(undefined1 *)(DAT_18010fd20 + 0x885));
      *(undefined4 *)(param_1 + 0x3d4) = 0;
      *(undefined4 *)(param_1 + 0x3d8) = 0xfff;
      *(undefined8 *)(param_1 + 0x3dc) = 0x45000000;
      *(undefined8 *)(param_1 + 0x3e4) = 0x45000000;
      *(undefined8 *)(param_1 + 0x3ec) = 0;
      return;
    }
  } while( true );
}

