/*
 * FUN_18011a6d0 at 18011a6d0
 * undefined FUN_18011a6d0(void)
 * Address ranges: 18011a6d0-18011a977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18011a6d0(longlong param_1,uint param_2,int param_3,longlong *param_4,uint param_5)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  int iVar9;
  
  iVar9 = -0x7789f794;
  if ((param_2 == 0) && (param_3 == 0)) {
    param_3 = *(int *)(param_1 + 0x20);
  }
  puVar3 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    puVar3 = (uint *)(*(longlong *)(param_1 + 0x40) + -0x59c0);
  }
  if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar6 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar6 == 0) {
      FUN_180108540();
    }
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(longlong *)(param_1 + 0x60) == 0) ||
     (((*(uint *)(param_1 + 0x50) >> 9 & 1) == 0 && (*(char *)(param_1 + 0x8b) == '\0')))) {
    iVar6 = FUN_18012d3e0(param_1);
    if (iVar6 != 0) goto LAB_18011a93c;
    *param_4 = *(longlong *)(param_1 + 8) + (ulonglong)param_2;
    if ((*(int *)(param_1 + 0x5c) == 0) && ((param_5 >> 0xd & 1) != 0)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x20);
    }
    else {
      uVar1 = param_2 + param_3;
      if (param_2 < *(uint *)(param_1 + 0x24)) {
        *(uint *)(param_1 + 0x24) = param_2;
      }
      if (*(uint *)(param_1 + 0x28) < uVar1) {
        *(uint *)(param_1 + 0x28) = uVar1;
        if (*(uint *)(param_1 + 0x20) < uVar1) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x20);
        }
      }
    }
    iVar9 = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar8 = 0;
      do {
        lVar2 = uVar8 * 8;
        if (*(longlong *)(param_1 + 0x40) != 0) {
          lVar2 = *(longlong *)(param_1 + 0x40) + uVar8 * 8 + -0x6838;
        }
        if (*(longlong *)(lVar2 + 0x66c8) == param_1) {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
          (*extraout_x11)();
          break;
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < 0x10);
      if ((((param_5 & 0x2000) == 0) || (*(char *)(param_1 + 0x89) == '\0')) ||
         (*(char *)(param_1 + 0x8a) != '\0')) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      (*(code *)puVar5)(0x180225000,*(undefined8 *)(param_1 + 0x60),uVar7,(param_5 & 0x3000) != 0);
      iVar6 = (*extraout_x11_00)();
      if (iVar6 == 0) {
        if (*(uint *)(param_1 + 0x84) != 0xffffffff) {
          puVar3 = (uint *)&DAT_000067dc;
          if (*(longlong *)(param_1 + 0x40) != 0) {
            puVar3 = (uint *)(*(longlong *)(param_1 + 0x40) + -0x5c);
          }
          *puVar3 = *puVar3 | 1 << (ulonglong)(*(uint *)(param_1 + 0x84) & 0x1f);
        }
        *(bool *)(param_1 + 0x8a) = (param_5 & 0x2000) != 0;
        goto LAB_18011a898;
      }
    }
    else {
LAB_18011a898:
      iVar9 = 0;
    }
    *param_4 = *(longlong *)(param_1 + 0x18) + (ulonglong)param_2;
    if (iVar9 < 0) goto LAB_18011a93c;
  }
  iVar6 = *(int *)(param_1 + 0x80);
  *(int *)(param_1 + 0x80) = iVar6 + 1;
  if (iVar6 == 0) {
    FUN_180222f30(*(undefined8 *)(param_1 + 0x18),0,*(undefined4 *)(param_1 + 0x20));
  }
LAB_18011a93c:
  if (bVar4) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return iVar9;
}

