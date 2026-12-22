/*
 * FUN_140011a90 at 140011a90
 * undefined8 __fastcall FUN_140011a90(longlong param_1)
 * Address ranges: 140011a90-140011ef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140011a90(longlong param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  uint local_res10;
  longlong *local_res20;
  short local_338 [40];
  int local_2e8;
  undefined8 local_2e0;
  short local_2d8 [32];
  short local_298 [128];
  undefined8 local_198;
  undefined8 local_190;
  short local_188 [148];
  undefined8 local_60;
  
  uVar7 = FUN_140013a20(*(longlong *)(param_1 + 0x10));
  if ((char)uVar7 == '\0') {
    return uVar7 & 0xffffffffffffff00;
  }
  uVar6 = 0x10;
  if (*(char *)(param_1 + 0x478) != '\0') {
    uVar6 = 1;
  }
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 800);
  if (uVar6 < uVar2) {
    uVar2 = uVar6;
  }
  FUN_1400119d0(param_1);
  uVar7 = FUN_140024c18(*(LPVOID *)(param_1 + 800));
  uVar11 = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  local_res10 = 0;
  if (uVar2 != 0) {
    do {
      if ((*(uint *)(param_1 + 0x18) == 0) ||
         (uVar6 = (uint)uVar11 + 1, uVar7 = (ulonglong)uVar6, *(uint *)(param_1 + 0x18) == uVar6)) {
        lVar5 = *(longlong *)(param_1 + 0x10);
        if ((uint)uVar11 < *(uint *)(lVar5 + 800)) {
          uVar7 = (ulonglong)*(uint *)(*(longlong *)(lVar5 + 0x318) + uVar11 * 4);
        }
        else {
          uVar7 = 0;
        }
        uVar6 = *(uint *)(param_1 + 0x328);
        lVar5 = lVar5 + uVar7 * 0x28;
        uVar3 = *(uint *)(param_1 + 0x32c);
        if (uVar6 == uVar3) {
          uVar9 = 0x10;
          if (uVar3 != 0) {
            uVar9 = (ulonglong)(uVar3 * 2);
          }
          puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar9 * 4);
          if (puVar8 != (undefined8 *)0x0) {
            FUN_140024fd0(puVar8,*(undefined8 **)(param_1 + 800),
                          (ulonglong)*(uint *)(param_1 + 0x32c) << 2);
            FUN_140024c18(*(LPVOID *)(param_1 + 800));
            *(undefined8 **)(param_1 + 800) = puVar8;
            *(int *)(param_1 + 0x32c) = (int)uVar9;
            goto LAB_140011c0b;
          }
        }
        else {
LAB_140011c0b:
          *(int *)(*(longlong *)(param_1 + 800) + (ulonglong)*(uint *)(param_1 + 0x328) * 4) =
               (int)uVar7;
          *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + 1;
        }
        (**(code **)(**(longlong **)(lVar5 + 8) + 0x50))(*(longlong **)(lVar5 + 8),local_188);
        local_res20 = (longlong *)0x0;
        iVar12 = 0;
        uVar7 = (**(code **)(**(longlong **)(lVar5 + 8) + 0x38))
                          (*(longlong **)(lVar5 + 8),0,&local_res20);
        if ((int)uVar7 != -0x7785fffe) {
          do {
            uVar7 = (ulonglong)uVar6;
            (**(code **)(*local_res20 + 0x38))(local_res20,local_338);
            if (local_2e8 != 0) {
              FUN_140025a88(local_2d8,local_188);
              FUN_140025a88(local_298,local_338);
              local_198 = local_2e0;
              local_190 = local_60;
              lVar10 = (uVar7 + 0x22) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar11 = 0x10;
                if (iVar4 != 0) {
                  uVar11 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar11 * 0x150);
                if (puVar8 != (undefined8 *)0x0) {
                  FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                                (ulonglong)*(uint *)(lVar10 + 0xc + param_1) * 0x150);
                  FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                  *(undefined8 **)(lVar10 + param_1) = puVar8;
                  *(int *)(lVar10 + 0xc + param_1) = (int)uVar11;
                  goto LAB_140011d37;
                }
              }
              else {
LAB_140011d37:
                FUN_140024fd0((undefined8 *)
                              ((ulonglong)*(uint *)(lVar10 + 8 + param_1) * 0x150 +
                              *(longlong *)(lVar10 + param_1)),(undefined8 *)local_2d8,0x150);
                piVar1 = (int *)(lVar10 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar10 = (uVar7 + 2) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar11 = 0x10;
                if (iVar4 != 0) {
                  uVar11 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar11 * 8);
                if (puVar8 != (undefined8 *)0x0) {
                  FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                                (ulonglong)*(uint *)(lVar10 + 0xc + param_1) << 3);
                  FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                  *(undefined8 **)(lVar10 + param_1) = puVar8;
                  *(int *)(lVar10 + 0xc + param_1) = (int)uVar11;
                  goto LAB_140011dbd;
                }
              }
              else {
LAB_140011dbd:
                *(undefined8 *)
                 (*(longlong *)(lVar10 + param_1) + (ulonglong)*(uint *)(lVar10 + 8 + param_1) * 8)
                     = 0;
                piVar1 = (int *)(lVar10 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar10 = (uVar7 + 0x12) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar7 = 0x10;
                if (iVar4 != 0) {
                  uVar7 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar7 * 8);
                if (puVar8 == (undefined8 *)0x0) goto LAB_140011e49;
                FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                              (ulonglong)*(uint *)(lVar10 + 0xc + param_1) << 3);
                FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                *(undefined8 **)(lVar10 + param_1) = puVar8;
                *(int *)(lVar10 + 0xc + param_1) = (int)uVar7;
              }
              *(undefined8 *)
               (*(longlong *)(lVar10 + param_1) + (ulonglong)*(uint *)(lVar10 + 8 + param_1) * 8) =
                   0;
              piVar1 = (int *)(lVar10 + 8 + param_1);
              *piVar1 = *piVar1 + 1;
            }
LAB_140011e49:
            (**(code **)(*local_res20 + 0x10))();
            iVar12 = iVar12 + 1;
            uVar7 = (**(code **)(**(longlong **)(lVar5 + 8) + 0x38))
                              (*(longlong **)(lVar5 + 8),iVar12,&local_res20);
          } while ((int)uVar7 != -0x7785fffe);
          uVar11 = (ulonglong)local_res10;
        }
      }
      local_res10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)local_res10;
    } while (local_res10 < uVar2);
  }
  return CONCAT71((int7)(uVar7 >> 8),1);
}

