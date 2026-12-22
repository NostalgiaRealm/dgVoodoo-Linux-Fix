/*
 * FUN_180024a38 at 180024a38
 * undefined FUN_180024a38(void)
 * Address ranges: 180024a38-180024c77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024a38(longlong *param_1)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char local_40 [16];
  
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_180023e68(local_40);
    lVar6 = DAT_1802472f0;
    uVar5 = 0;
    if ((uint)DAT_18024c928 != 0) {
      do {
        plVar7 = *(longlong **)(DAT_18024c920 + uVar5 * 8);
        uVar8 = plVar7[5];
        if (((uVar8 != 0) && (uVar9 = *(ulonglong *)(*param_1 + 0x28), uVar8 <= uVar9)) &&
           (uVar9 < uVar8 + (uint)*(ushort *)((longlong)plVar7 + 0x14) *
                            *(int *)((longlong)plVar7 + 0x1c))) {
          if (plVar7[6] == 0) {
            FUN_180027cf0(plVar7);
            (**(code **)(*plVar7 + 8))(plVar7);
            if (((*(uint *)(plVar7 + 9) & 1) == 0) &&
               (cVar4 = (**(code **)*plVar7)(plVar7), cVar4 != '\0')) {
              (**(code **)(*plVar7 + 0x10))(plVar7,0xffffffff);
            }
          }
          else {
            (**(code **)(*plVar7 + 8))();
            uVar9 = (longlong)
                    ((uVar9 - uVar8) + ((ulonglong)((longlong)(uVar9 - uVar8) >> 0xb) >> 0x34)) >>
                    0xc;
            uVar5 = uVar9 >> 3;
            uVar8 = uVar9 & 7;
            if ((*(byte *)(plVar7[6] + uVar5) & (&DAT_1802238e8)[uVar8]) == 0) {
              bVar2 = *(byte *)(plVar7[7] + uVar5) & (&DAT_1802238e8)[uVar8];
              bVar3 = bVar2 != 0;
              if (bVar2 != 0) {
                cVar4 = (**(code **)*plVar7)(plVar7);
                bVar3 = cVar4 == '\0' && bVar3;
              }
              if ((bVar3) ||
                 (cVar4 = (**(code **)(*plVar7 + 0x10))(plVar7,uVar9 & 0xffffffff), cVar4 != '\0'))
              {
                *(byte *)(plVar7[6] + uVar5) =
                     *(byte *)(plVar7[6] + uVar5) | (&DAT_1802238e8)[uVar8];
                *(byte *)(plVar7[7] + uVar5) =
                     *(byte *)(plVar7[7] + uVar5) | (&DAT_1802238e8)[uVar8];
              }
            }
          }
          *(uint *)(plVar7 + 9) = *(uint *)(plVar7 + 9) | 5;
          lVar6 = DAT_1802472f0;
          if (local_40[0] == '\0') {
            *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
          }
          else {
            (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
            lVar6 = DAT_1802472f0;
          }
          FUN_180001320(lVar6 + 0x30);
          return 0xffffffff;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < (uint)DAT_18024c928);
    }
    if (local_40[0] == '\0') {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
    else {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
      lVar6 = DAT_1802472f0;
    }
    FUN_180001320(lVar6 + 0x30);
  }
  return 0;
}

