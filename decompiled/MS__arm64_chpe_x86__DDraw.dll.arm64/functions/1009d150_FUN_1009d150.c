/*
 * FUN_1009d150 at 1009d150
 * undefined FUN_1009d150(void)
 * Address ranges: 1009d150-1009d74f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009d150(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint local_a0;
  uint local_9c;
  uint *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  char local_6c;
  char cStack_6b;
  int *local_68;
  undefined4 local_64;
  int *local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  int *local_54;
  int *local_50;
  undefined1 *local_4c;
  longlong local_48;
  
  uVar9 = ZEXT48(param_1);
  iVar7 = (*(code *)PTR_FUN_100c90c8)();
  param_1[0x57] = iVar7;
  (*(code *)PTR_FUN_100c912c)(&local_90);
  local_90 = (local_90 * 10000) / 10000;
  (*(code *)PTR_FUN_100c9128)(&local_88);
  (*(code *)PTR_FUN_100c912c)(&local_80);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_6c = '\0';
  cStack_6b = '\0';
  local_80 = (local_80 * 5) / 10000;
  local_78 = 0;
  if (*(char *)((int)param_1 + 0x16a) != '\0') {
    return 0;
  }
  local_60 = param_1 + 0x5a;
  local_5c = (undefined1 *)((int)param_1 + 0x169);
  local_68 = param_1 + 0x28;
  piVar1 = param_1 + 0x10;
  uVar10 = ZEXT48(piVar1);
  puVar11 = (uint *)(param_1 + 0x58);
  local_54 = local_68;
  local_50 = local_60;
  local_4c = local_5c;
LAB_1009d238:
  (*(code *)PTR_FUN_100c917c)(*local_68,0xffffffff);
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  cVar2 = *(char *)((int)param_1 + 0x169);
  while (cVar2 == '\0') {
    piVar4 = (int *)param_1[param_1[0x58] * 5 + 0x29];
    if (*piVar4 == 0) {
      if (param_1[0x58] == param_1[0x59]) {
        if ((char)param_1[0x5a] == '\0') {
          if (*(char *)((int)param_1 + 0x16a) == '\0') {
            local_98 = puVar11;
            goto LAB_1009d648;
          }
          break;
        }
        (*(code *)PTR_FUN_100c9128)(&local_48);
        if (local_90 < local_48 - local_88) {
          local_a0 = 0;
          local_64 = 0;
          uVar8 = (*(code *)PTR_FUN_100c90bc)();
          iVar7 = (*(code *)PTR_FUN_100c90e4)(uVar8,&local_a0,&local_64);
          if (iVar7 != 0) {
            if ((local_a0 - 1 & local_a0) != 0) {
              if ((local_a0 == param_1[0x26]) || (param_1[0x25] == 0)) {
                local_6c = '\0';
                local_88 = local_48;
              }
              else {
                local_6c = '\x01';
                local_88 = local_48;
              }
              goto LAB_1009d57c;
            }
            *(undefined1 *)local_60 = 0;
            FUN_1009d0f0(param_1);
            while( true ) {
              while( true ) {
                piVar4 = (int *)param_1[param_1[0x58] * 5 + 0x29];
                if (*piVar4 == 0) break;
                (*pcVar6)(piVar4 + 2);
                (*extraout_w11_01)();
                param_1[param_1[0x58] * 5 + 0x29] = (int)piVar4 + piVar4[1] + 8;
                do {
                  iVar7 = *piVar1;
                  cVar2 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(uVar10,0x10);
                  if (bVar5) {
                    *piVar1 = iVar7 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar7 + -1 == 0) {
                  (*pcVar6)();
                  (*extraout_w11_02)(uVar10);
                }
              }
              if (param_1[0x58] == param_1[0x59]) break;
              (*(code *)PTR_FUN_100c9140)(param_1[(param_1[0x58] + 9) * 5]);
              *puVar11 = param_1[0x58] + 1U & 7;
              param_1[param_1[0x58] * 5 + 0x29] = param_1[param_1[0x58] * 5 + 0x2b];
            }
            *param_1 = 0;
          }
          local_88 = local_48;
        }
LAB_1009d57c:
        if (cStack_6b == '\0') {
          cStack_6b = '\x01';
          local_78 = local_48 + local_80;
        }
        if (local_78 <= local_48) {
          if ((char)param_1[0x5a] != '\0') {
            do {
              iVar3 = *param_1;
              iVar7 = iVar3;
              if (iVar3 == 0) {
                iVar7 = 1;
              }
              cVar2 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(uVar9,0x10);
              if (bVar5) {
                *param_1 = iVar7;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar3 == 0) {
              *local_5c = param_1[0x10] == 0;
              *param_1 = 0;
            }
          }
          cStack_6b = '\0';
        }
        if (local_6c == '\0') {
          DataMemoryBarrier(2,2);
          Yield();
        }
        else {
          (*(code *)PTR_FUN_100c915c)();
        }
      }
      else {
        (*(code *)PTR_FUN_100c9140)(param_1[(param_1[0x58] + 9) * 5]);
        param_1[0x58] = param_1[0x58] + 1U & 7;
        param_1[param_1[0x58] * 5 + 0x29] = param_1[param_1[0x58] * 5 + 0x2b];
      }
    }
    else {
      (*pcVar6)(piVar4 + 2);
      (*extraout_w11)();
      param_1[param_1[0x58] * 5 + 0x29] = (int)piVar4 + piVar4[1] + 8;
      do {
        iVar7 = *piVar1;
        cVar2 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        (*pcVar6)();
        (*extraout_w11_00)(uVar10);
      }
    }
    cVar2 = *(char *)((int)param_1 + 0x169);
  }
  goto LAB_1009d6a0;
  while (*(char *)((int)param_1 + 0x16a) == '\0') {
LAB_1009d648:
    (*(code *)PTR_FUN_100c9158)(1000);
    local_9c = 0;
    local_58 = 0;
    uVar8 = (*(code *)PTR_FUN_100c90bc)();
    iVar7 = (*(code *)PTR_FUN_100c90e4)(uVar8,&local_9c,&local_58);
    puVar11 = local_98;
    if ((iVar7 != 0) && ((local_9c - 1 & local_9c) != 0)) goto LAB_1009d6dc;
  }
LAB_1009d6a0:
  if (*(char *)((int)param_1 + 0x16a) != '\0') {
    return 0;
  }
  goto LAB_1009d238;
LAB_1009d6dc:
  do {
    iVar3 = *param_1;
    iVar7 = iVar3;
    if (iVar3 == 0) {
      iVar7 = 1;
    }
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(uVar9,0x10);
    if (bVar5) {
      *param_1 = iVar7;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar3 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar3 = *param_1;
      iVar7 = iVar3;
      if (iVar3 == 0) {
        iVar7 = 1;
      }
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(uVar9,0x10);
      if (bVar5) {
        *param_1 = iVar7;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  (*(code *)PTR_FUN_100c9140)(*local_54);
  *(undefined1 *)local_50 = 1;
  *local_4c = 0;
  *param_1 = 0;
  goto LAB_1009d6a0;
}

