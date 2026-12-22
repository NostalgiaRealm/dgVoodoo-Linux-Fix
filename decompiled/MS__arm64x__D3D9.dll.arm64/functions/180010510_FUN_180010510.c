/*
 * FUN_180010510 at 180010510
 * undefined FUN_180010510(void)
 * Address ranges: 180010510-1800108cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180010510(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,longlong param_5
             ,ulonglong param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_18000eb00(auStack_90);
  uVar9 = 0x88760868;
  if (*(char *)(*(longlong *)(param_1 + 0x50) + 0x6819) != '\0') goto LAB_1800108a4;
  uVar9 = 0x8876086c;
  uVar7 = 1;
  if (*(uint *)(param_1 + 0xcc) != 0) {
    do {
      if ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x58 + uVar7 * 8) + 8) + 0x100) >> 0xb &
          1) != 0) goto LAB_1800108a4;
      uVar10 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar10;
    } while (uVar10 <= *(uint *)(param_1 + 0xcc));
  }
  FUN_180007878(*(longlong *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x60));
  uVar10 = *(uint *)(param_1 + 0xc4);
  bVar1 = true;
  if (((param_6 & 0x104) == 0) || (bVar3 = false, uVar10 == 5)) {
    bVar3 = true;
  }
  if ((uVar10 < 6) && ((0x24U >> (ulonglong)(uVar10 & 0x1f) & 1) != 0)) {
LAB_1800105fc:
    bVar2 = false;
    if (param_2 == 0 && param_3 == 0) {
      bVar2 = bVar3;
    }
  }
  else {
    if (uVar10 == 1) {
      if (*(char *)(param_1 + 0xf9) == '\0') goto LAB_1800105fc;
    }
    else if (uVar10 != 3) goto LAB_1800108a4;
    bVar1 = false;
    bVar2 = bVar3;
  }
  if (bVar2) {
    if (bVar1) {
      plVar6 = (longlong *)(param_1 + 0x58);
      (*(code *)**(undefined8 **)*plVar6)();
      uVar7 = 1;
      uVar10 = 1;
      uVar11 = *(undefined8 *)(*(longlong *)(*plVar6 + 8) + 0x70);
      if (*(int *)(param_1 + 0xcc) != 0) {
        do {
          local_88 = uVar11;
          (*(code *)**(undefined8 **)plVar6[uVar7])();
          uVar10 = (int)uVar7 - 1;
          lVar12 = plVar6[uVar10];
          lVar8 = *(longlong *)(lVar12 + 8);
          uVar11 = *(undefined8 *)(*(longlong *)(plVar6[uVar7] + 8) + 0x70);
          (**(code **)(**(longlong **)(lVar8 + 0x70) + 0x30))
                    (*(longlong **)(lVar8 + 0x70),*(undefined4 *)(lVar8 + 0x94),
                     *(undefined4 *)(lVar8 + 0x98),1);
          *(undefined8 *)(*(longlong *)(lVar12 + 8) + 0x70) = uVar11;
          plVar5 = *(longlong **)(param_1 + 0x50);
          lVar8 = plVar6[uVar10];
          if ((((lVar8 == plVar5[6]) || (lVar8 == plVar5[7])) || (lVar8 == plVar5[8])) ||
             (lVar8 == plVar5[9])) {
            (**(code **)(*plVar5 + 0x48))();
          }
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
          uVar11 = local_88;
        } while (uVar10 <= *(uint *)(param_1 + 0xcc));
      }
      lVar8 = param_1 + (ulonglong)(uVar10 - 1) * 8;
      lVar13 = *(longlong *)(lVar8 + 0x58);
      lVar12 = *(longlong *)(lVar13 + 8);
      (**(code **)(**(longlong **)(lVar12 + 0x70) + 0x30))
                (*(longlong **)(lVar12 + 0x70),*(undefined4 *)(lVar12 + 0x94),
                 *(undefined4 *)(lVar12 + 0x98),1);
      *(undefined8 *)(*(longlong *)(lVar13 + 8) + 0x70) = uVar11;
      plVar6 = *(longlong **)(param_1 + 0x50);
      lVar8 = *(longlong *)(lVar8 + 0x58);
      if (((lVar8 == plVar6[6]) || (lVar8 == plVar6[7])) ||
         ((lVar8 == plVar6[8] || (lVar8 == plVar6[9])))) {
        (**(code **)(*plVar6 + 0x48))();
      }
    }
    else {
      local_54 = 1;
      local_60 = 0;
      local_58 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      local_70 = 0;
      (*__imp_USER32_dll_SetRect)
                (&local_70,0,0,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94));
      if (param_2 != 0) {
        (*__imp_USER32_dll_IntersectRect)(&local_70,&local_70,param_2);
      }
      if (*(char *)(param_1 + 0xf9) == '\0') {
        (*__imp_USER32_dll_SetRect)
                  (&local_80,0,0,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94));
        if (param_3 != 0) {
          (*__imp_USER32_dll_IntersectRect)(&local_80,&local_80,param_3);
        }
      }
      else {
        uStack_78 = uStack_68;
        local_80 = local_70;
      }
      (**(code **)**(undefined8 **)(param_1 + 0x58))();
      (**(code **)**(undefined8 **)(param_1 + 0x60))();
      (**(code **)(**(longlong **)(param_1 + 0x80) + 0x108))
                (*(longlong **)(param_1 + 0x80),0,0,0,0,
                 *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x58) + 8) + 0x70),
                 *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 0x70),&local_80)
      ;
    }
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    (*__imp_KERNEL32_dll_QueryPerformanceCounter)(param_1 + 0x108);
    cVar4 = FUN_180011090(param_1,*(undefined8 *)(param_1 + 0x58));
    uVar9 = 0;
    if (cVar4 == '\0') {
      uVar9 = 0x80004005;
    }
  }
LAB_1800108a4:
  FUN_18000eba0(auStack_90);
  return uVar9;
}

