/*
 * FUN_1800395f0 at 1800395f0
 * undefined FUN_1800395f0(void)
 * Address ranges: 1800395f0-180039bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800395f0(longlong param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4)

{
  int iVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong local_a0;
  undefined8 *local_98;
  undefined1 local_90 [8];
  undefined8 uStack_88;
  longlong local_80;
  undefined1 auStack_70 [32];
  
  *param_4 = 0;
  uVar9 = 1;
  if (*(int *)(param_1 + 0x28) != 1) {
    lVar7 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if ((*(int *)(lVar7 + 0x38) != 0) ||
       ((*(longlong **)(lVar7 + 0x18) != (longlong *)0x0 &&
        (uVar6 = (**(code **)(**(longlong **)(lVar7 + 0x18) + 0x40))(),
        uVar6 < *(ulonglong *)(lVar7 + 0x20))))) {
      if (*(uint *)(param_1 + 0x24) < 0x20001) {
        uVar6 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          local_a0 = CONCAT44(local_a0._4_4_,1);
          lVar7 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
          local_98 = param_4;
          do {
            lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar6 * 0x10);
            FUN_1800fe1b0(lVar7 + 0x1bc0);
            if (*(char *)(lVar7 + 0x1e00) == '\0') {
LAB_1800399e8:
              plVar3 = *(longlong **)(lVar7 + 0x1de0);
              *plVar3 = lVar7 + 0x2180;
              plVar3[1] = lVar10;
              FUN_180038f18();
LAB_1800399f4:
              *(undefined4 *)(lVar7 + 0x1bc0) = 0;
            }
            else {
              puVar4 = (undefined8 *)FUN_1800fe070(lVar7 + 0x1bc0,0x10);
              pcVar2 = __imp_KERNEL32_dll_Sleep;
              if (puVar4 == (undefined8 *)0x0) {
                *(undefined4 *)(lVar7 + 0x1bc0) = 0;
                (*pcVar2)(100);
                FUN_1800fe1b0(lVar7 + 0x1bc0);
                goto LAB_1800399e8;
              }
              FUN_180001330(lVar7 + 0x1c00);
              puVar4[1] = 0x10;
              puVar4[2] = lVar7 + 0x2180;
              puVar8 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
              puVar4[3] = lVar10;
              *puVar8 = 0;
              *puVar4 = FUN_180038f18;
              *(undefined8 **)(lVar7 + 0x1c90 + (ulonglong)*(uint *)(lVar7 + 0x1dfc) * 0x28) =
                   puVar8;
              pcVar2 = __imp_KERNEL32_dll_SetEvent;
              if (*(char *)(lVar7 + 0x1e01) == '\0') goto LAB_1800399f4;
              *(undefined4 *)(lVar7 + 0x1bc0) = 0;
              (*pcVar2)(*(undefined8 *)(lVar7 + 0x1c80));
            }
            uVar9 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_1 + 0x40));
          param_4 = local_98;
          uVar9 = (uint)local_a0;
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x38));
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x28) = 1;
        *(undefined1 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        uVar6 = FUN_180038a50(param_1);
        if ((uVar6 & 1) != 0) {
          lVar7 = *(longlong *)
                   (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
          (**(code **)(*(longlong *)(lVar7 + 0x40) + 0x20))(lVar7 + 0x40,local_90,2,0,0);
          *param_4 = uStack_88;
          uVar9 = (uint)(local_80 == 0);
          *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
        }
      }
      else {
        puVar4 = *(undefined8 **)
                  (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
        lVar7 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
        FUN_1800fe980(lVar7 + 0x1bc0);
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x1b900);
        if (*(char *)((longlong)puVar4 + 0x3c) == '\0') {
          FUN_1800ede40(lVar10,puVar4);
          iVar1 = *(int *)(*(longlong *)(lVar7 + 0x1e48) + 0xb50);
          *(bool *)((longlong)puVar4 + 0x3c) = iVar1 != -1;
          puVar4 = *(undefined8 **)(param_1 + 0x18);
          if (puVar4 != (undefined8 *)0x0 && iVar1 != -1) {
            (**(code **)*puVar4)(puVar4,param_1);
          }
        }
        else {
          local_98 = puVar4;
          (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar10 + 0x28);
          lVar12 = FUN_1800ee0d8(lVar10 + 0x10,&local_98);
          if (lVar12 != 0) {
            FUN_1800ec8b8(lVar12,lVar12,0);
          }
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar10 + 0x28);
          while (uVar11 = puVar4[5], uVar6 = FUN_1800e4c40(*(undefined8 *)(lVar7 + 0x1e48)),
                uVar6 < uVar11) {
            DataMemoryBarrier(2,2);
            Yield();
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x28) == 1) {
      return uVar9;
    }
    lVar7 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    (**(code **)(*(longlong *)(lVar7 + 0x40) + 0x20))(lVar7 + 0x40,local_90,1,0,0);
    *param_4 = uStack_88;
    goto LAB_180039bb0;
  }
  if ((param_2 & 1) == 0) {
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x4c);
    if ((param_3 & 1) == 0) {
      lVar7 = *(longlong *)(uVar6 * 0x10 + *(longlong *)(param_1 + 0x38));
      if (*(int *)(lVar7 + 0x38) == 0) {
        if ((*(longlong **)(lVar7 + 0x18) != (longlong *)0x0) &&
           (uVar6 = (**(code **)(**(longlong **)(lVar7 + 0x18) + 0x40))(),
           uVar6 < *(ulonglong *)(lVar7 + 0x20))) {
          uVar6 = (ulonglong)*(uint *)(param_1 + 0x4c);
          goto LAB_18003979c;
        }
      }
      else {
LAB_18003979c:
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar6 * 0x10);
        lVar10 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
        FUN_1800fe980(lVar10 + 0x1bc0);
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x1b900);
        if (*(char *)(lVar7 + 0x3c) == '\0') {
          FUN_1800ede40(lVar12,lVar7);
          iVar1 = *(int *)(*(longlong *)(lVar10 + 0x1e48) + 0xb50);
          *(bool *)(lVar7 + 0x3c) = iVar1 != -1;
          puVar4 = *(undefined8 **)(param_1 + 0x18);
          if (puVar4 != (undefined8 *)0x0 && iVar1 != -1) {
            (**(code **)*puVar4)(puVar4,param_1);
          }
        }
        else {
          local_a0 = lVar7;
          (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar12 + 0x28);
          plVar3 = (longlong *)FUN_1800ee0d8(lVar12 + 0x10,&local_a0);
          if (((plVar3 != (longlong *)0x0) &&
              (uVar6 = (**(code **)(**(longlong **)(*plVar3 + 0x18) + 0x40))(),
              uVar6 < (ulonglong)plVar3[2])) && (plVar3[1] != -1)) {
            FUN_1800e4308(plVar3[1] + 8,0);
          }
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar12 + 0x28);
          while (uVar11 = *(ulonglong *)(lVar7 + 0x28),
                uVar6 = FUN_1800e4c40(*(undefined8 *)(lVar10 + 0x1e48)), uVar6 < uVar11) {
            DataMemoryBarrier(2,2);
            Yield();
          }
        }
      }
      lVar7 = *(longlong *)
               (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    }
    else {
      lVar7 = *(longlong *)(uVar6 * 0x10 + *(longlong *)(param_1 + 0x38));
    }
    (**(code **)(*(longlong *)(lVar7 + 0x40) + 0x20))(lVar7 + 0x40,local_90,1,0,0);
    if (local_80 == 0) {
      uVar5 = 1;
      goto LAB_180039700;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 1;
    }
    plVar3 = (longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if (*(int *)(*plVar3 + 0x38) != 0) {
      if (*(int *)(*(longlong *)
                    (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x10) +
                  0x38) == 0) {
        *(uint *)(plVar3 + 1) = *(uint *)(param_1 + 0x48);
        *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x48) =
             *(undefined4 *)
              (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x10 + 8);
      }
      else {
        if (0xc00000 <
            (uint)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x24)))
        {
          FUN_1800fe980(*(longlong *)(param_1 + 0x10) +
                        (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + 0x1bc0);
          goto LAB_1800396bc;
        }
        FUN_180038a50();
      }
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
LAB_1800396bc:
    lVar7 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if (*(int *)(lVar7 + 0x38) != 0) {
      return 1;
    }
    (**(code **)(*(longlong *)(lVar7 + 0x40) + 0x20))(lVar7 + 0x40,local_90,2,0,0);
    if (local_80 == 0) {
      uVar5 = 2;
LAB_180039700:
      lVar7 = FUN_180038f20(param_1,auStack_70,uVar5);
      uStack_88 = *(undefined8 *)(lVar7 + 8);
      local_80 = *(longlong *)(lVar7 + 0x10);
    }
  }
  *param_4 = uStack_88;
LAB_180039bb0:
  return (uint)(local_80 == 0);
}

