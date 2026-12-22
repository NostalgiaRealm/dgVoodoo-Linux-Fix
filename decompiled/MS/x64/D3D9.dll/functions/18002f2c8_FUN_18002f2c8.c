/*
 * FUN_18002f2c8 at 18002f2c8
 * undefined8 __fastcall FUN_18002f2c8(longlong * param_1)
 * Address ranges: 18002f2c8-18002f492
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18002f2c8(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  LPCRITICAL_SECTION p_Var5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  char local_res8 [8];
  uint local_res10 [2];
  
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_18002de50(local_res8);
    p_Var5 = DAT_1801101a8;
    uVar4 = 0;
    if (DAT_1801106d8 != 0) {
      do {
        plVar1 = *(longlong **)(DAT_1801106d0 + uVar4 * 8);
        uVar8 = plVar1[5];
        if (((uVar8 != 0) && (uVar2 = *(ulonglong *)(*param_1 + 0x28), uVar8 <= uVar2)) &&
           (uVar2 < (uint)*(ushort *)((longlong)plVar1 + 0x14) * *(int *)((longlong)plVar1 + 0x1c) +
                    uVar8)) {
          FUN_1800f86e0(local_res10);
          if (plVar1[6] == 0) {
            FUN_180031fe8((longlong)plVar1);
            (**(code **)(*plVar1 + 8))(plVar1);
            if (((*(byte *)(plVar1 + 9) & 1) == 0) &&
               (cVar3 = (**(code **)*plVar1)(plVar1), cVar3 != '\0')) {
              (**(code **)(*plVar1 + 0x10))(plVar1,0xffffffff);
            }
          }
          else {
            (**(code **)(*plVar1 + 8))();
            uVar4 = (longlong)
                    ((uVar2 - uVar8) +
                    (ulonglong)((uint)((longlong)(uVar2 - uVar8) >> 0x3f) & 0xfff)) >> 0xc;
            uVar7 = (uint)uVar4 & 7;
            uVar8 = uVar4 >> 3;
            if ((*(byte *)(uVar8 + plVar1[6]) & (&DAT_1800ffa90)[uVar7]) == 0) {
              bVar6 = (&DAT_1800ffa90)[uVar7] & *(byte *)(uVar8 + plVar1[7]);
              bVar9 = bVar6 != 0;
              if (bVar6 != 0) {
                cVar3 = (**(code **)*plVar1)(plVar1);
                bVar9 = bVar9 && cVar3 == '\0';
              }
              if ((bVar9) ||
                 (cVar3 = (**(code **)(*plVar1 + 0x10))(plVar1,uVar4 & 0xffffffff), cVar3 != '\0'))
              {
                *(byte *)(uVar8 + plVar1[6]) =
                     *(byte *)(uVar8 + plVar1[6]) | (&DAT_1800ffa90)[uVar7];
                *(byte *)(uVar8 + plVar1[7]) =
                     *(byte *)(uVar8 + plVar1[7]) | (&DAT_1800ffa90)[uVar7];
              }
            }
          }
          *(uint *)(plVar1 + 9) = *(uint *)(plVar1 + 9) | 5;
          FUN_1800f871c();
          p_Var5 = DAT_1801101a8;
          if (local_res8[0] == '\0') {
            *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
          }
          else {
            LeaveCriticalSection(DAT_1801101a8);
            p_Var5 = DAT_1801101a8;
          }
          LOCK();
          p_Var5[1].LockCount = p_Var5[1].LockCount + -1;
          UNLOCK();
          return 0xffffffff;
        }
        uVar7 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar7;
      } while (uVar7 < DAT_1801106d8);
    }
    if (local_res8[0] == '\0') {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
    }
    else {
      LeaveCriticalSection(DAT_1801101a8);
      p_Var5 = DAT_1801101a8;
    }
    LOCK();
    p_Var5[1].LockCount = p_Var5[1].LockCount + -1;
    UNLOCK();
  }
  return 0;
}

