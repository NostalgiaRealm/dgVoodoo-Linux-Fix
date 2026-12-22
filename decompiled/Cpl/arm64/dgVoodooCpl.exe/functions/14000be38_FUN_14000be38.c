/*
 * FUN_14000be38 at 14000be38
 * undefined __cdecl FUN_14000be38(ulonglong param_1, undefined8 * param_2, longlong param_3, byte param_4)
 * Address ranges: 14000be38-14000bf93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000be38(ulonglong param_1,undefined8 *param_2,longlong param_3,byte param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  LPWSTR pWVar4;
  LPWSTR pWVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  if (param_3 == 0) {
    uVar2 = *(uint *)(param_1 + 0x1b40);
    uVar7 = 0;
    if (uVar2 != 0) {
      do {
        uVar3 = FUN_140010798(param_1,0x402,uVar7);
        iVar6 = (int)uVar7;
        if (uVar3 < uVar2) {
          uVar7 = 0;
          lVar8 = *(longlong *)(param_1 + 0x1b38) + (ulonglong)uVar3 * 0x218;
          puVar1 = (undefined2 *)(lVar8 + 0x10);
          pWVar4 = CharUpperW((LPWSTR)*puVar1);
          pWVar5 = CharUpperW((LPWSTR)*(undefined2 *)param_2);
          if (pWVar4 == pWVar5) {
            do {
              if (puVar1[uVar7] == 0) break;
              uVar7 = (ulonglong)((int)uVar7 + 1);
              pWVar4 = CharUpperW((LPWSTR)puVar1[uVar7]);
              pWVar5 = CharUpperW((LPWSTR)*(undefined2 *)((longlong)param_2 + uVar7 * 2));
            } while (pWVar4 == pWVar5);
          }
          if ((*(short *)(lVar8 + uVar7 * 2 + 0x10) == 0) &&
             (*(short *)((longlong)param_2 + uVar7 * 2) == 0)) {
            if (iVar6 != -1) {
              if ((param_4 & 1) == 0) {
                return;
              }
              FUN_1400109d8(param_1,0x402,iVar6);
              goto LAB_14000bf50;
            }
            break;
          }
        }
        uVar7 = (ulonglong)(iVar6 + 1U);
      } while (iVar6 + 1U < uVar2);
    }
  }
  FUN_14000bc08(param_1,param_2,param_3,param_4);
  if ((param_4 & 1) != 0) {
LAB_14000bf50:
    FUN_14000b5e0(param_1);
  }
  return;
}

