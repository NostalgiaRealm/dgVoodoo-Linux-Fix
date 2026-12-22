/*
 * FUN_180032a00 at 180032a00
 * longlong __fastcall FUN_180032a00(undefined8 * param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180032a00-180032bb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180032a00(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  iVar1 = *(int *)(param_1 + 7);
  if (((iVar1 - 3U < 2) || (lVar8 = 0, iVar1 == 5)) && (lVar8 = param_1[1], iVar1 - 3U < 2)) {
    cVar2 = (**(code **)(*(longlong *)*param_1 + 0x70))((longlong *)*param_1,param_2,lVar8);
    if (cVar2 == '\0') {
      uVar7 = 0;
      while ((uVar4 = (uint)uVar7, uVar4 < *(uint *)(param_1 + 3) &&
             (cVar2 = (**(code **)(*(longlong *)*param_1 + 0x70))
                                ((longlong *)*param_1,param_2,
                                 *(undefined8 *)(param_1[2] + uVar7 * 8)), cVar2 == '\0'))) {
        uVar7 = (ulonglong)(uVar4 + 1);
      }
      if (uVar4 == *(uint *)(param_1 + 3)) {
        lVar5 = (**(code **)(*(longlong *)*param_1 + 0x78))((longlong *)*param_1,param_2,param_3);
        if (lVar5 != 0) {
          if (*(int *)(param_1 + 4) < 0) {
            uVar9 = param_1[1];
          }
          else {
            uVar9 = *(undefined8 *)(param_1[2] + (ulonglong)*(uint *)(param_1 + 4) * 8);
          }
          (**(code **)(*(longlong *)*param_1 + 0x80))((longlong *)*param_1,lVar5,uVar9);
          uVar4 = *(uint *)(param_1 + 3);
          if (0xb < uVar4) {
            (**(code **)(**(longlong **)param_1[2] + 0x20))();
            uVar3 = *(uint *)(param_1 + 3);
            uVar4 = 0;
            if (uVar3 != 0) {
              for (uVar4 = 1; uVar4 < uVar3; uVar4 = uVar4 + 1) {
                *(undefined8 *)(param_1[2] + (ulonglong)(uVar4 - 1) * 8) =
                     *(undefined8 *)(param_1[2] + (ulonglong)uVar4 * 8);
                uVar3 = *(uint *)(param_1 + 3);
              }
              uVar4 = uVar3 - 1;
              *(uint *)(param_1 + 3) = uVar4;
            }
          }
          uVar3 = *(uint *)((longlong)param_1 + 0x1c);
          *(uint *)(param_1 + 4) = uVar4;
          if (uVar4 == uVar3) {
            uVar7 = 0x10;
            if (uVar3 != 0) {
              uVar7 = (ulonglong)(uVar3 * 2);
            }
            puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar7 * 8);
            if (puVar6 == (undefined8 *)0x0) {
              return lVar5;
            }
            FUN_1800fa6b0(puVar6,(undefined8 *)param_1[2],
                          (ulonglong)*(uint *)((longlong)param_1 + 0x1c) << 3);
            FUN_1800f9cf0((LPVOID)param_1[2]);
            param_1[2] = puVar6;
            *(int *)((longlong)param_1 + 0x1c) = (int)uVar7;
          }
          *(longlong *)(param_1[2] + (ulonglong)*(uint *)(param_1 + 3) * 8) = lVar5;
          *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + 1;
          lVar8 = lVar5;
        }
      }
      else {
        lVar8 = *(longlong *)(param_1[2] + uVar7 * 8);
        if (*(int *)(param_1 + 4) < 0) {
          lVar5 = param_1[1];
        }
        else {
          lVar5 = *(longlong *)(param_1[2] + (ulonglong)*(uint *)(param_1 + 4) * 8);
        }
        if (lVar8 != lVar5) {
          (**(code **)(*(longlong *)*param_1 + 0x80))((longlong *)*param_1,lVar8);
        }
        *(uint *)(param_1 + 4) = uVar4;
      }
    }
    else {
      FUN_180032810(param_1);
    }
  }
  return lVar8;
}

