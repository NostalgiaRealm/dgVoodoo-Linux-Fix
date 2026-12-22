/*
 * FUN_1800e8274 at 1800e8274
 * char __fastcall FUN_1800e8274(longlong param_1, ulonglong param_2, undefined * param_3, char param_4)
 * Address ranges: 1800e8274-1800e840a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800e8274(longlong param_1,ulonglong param_2,undefined *param_3,char param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar12;
  
  cVar7 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  uVar11 = *(uint *)(param_1 + 0x20);
  uVar10 = 0;
  if (uVar11 != 0) {
    lVar4 = *(longlong *)(param_1 + 0x18);
    uVar14 = uVar11;
    do {
      uVar9 = uVar14 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar9;
      lVar5 = uVar8 * 5;
      uVar13 = *(ulonglong *)(lVar4 + uVar8 * 0x28);
      if (uVar13 <= param_2) {
        if (param_2 <= uVar13) break;
        uVar10 = uVar9 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar9 = uVar14;
      }
      uVar14 = uVar9;
    } while (uVar14 != uVar10);
    if ((((uint)uVar8 != uVar11) && (*(ulonglong *)(lVar4 + uVar8 * 0x28) == param_2)) &&
       (plVar1 = (longlong *)(lVar4 + 0x10 + uVar8 * 0x28), plVar1 != (longlong *)0x0)) {
      if ((param_4 == '\0') || (cVar7 = FUN_1800e7ef8(lVar5,plVar1,'\x01'), cVar7 != '\0')) {
        uVar11 = *(uint *)(param_1 + 0x20);
        uVar13 = 0;
        if (uVar11 != 0) {
          do {
            uVar10 = uVar11 + (int)uVar13 >> 1;
            uVar12 = (ulonglong)uVar10;
            uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar12 * 0x28);
            if (uVar8 <= param_2) {
              if (param_2 <= uVar8) break;
              uVar12 = (ulonglong)(uVar10 + 1);
              uVar13 = uVar12;
              uVar10 = uVar11;
            }
            uVar11 = uVar10;
          } while (uVar11 != (uint)uVar13);
          uVar11 = (uint)uVar12;
          if ((uVar11 != *(uint *)(param_1 + 0x20)) &&
             (*(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar12 * 0x28) == param_2)) {
            while( true ) {
              uVar10 = uVar11 + 1;
              uVar13 = (ulonglong)uVar10;
              if (*(uint *)(param_1 + 0x20) <= uVar10) break;
              lVar4 = *(longlong *)(param_1 + 0x18);
              uVar8 = (ulonglong)uVar11;
              puVar2 = (undefined8 *)(lVar4 + uVar13 * 0x28);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar4 + uVar8 * 0x28);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              puVar2 = (undefined8 *)(lVar4 + 0x10 + uVar13 * 0x28);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar4 + 0x10 + uVar8 * 0x28);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              *(undefined8 *)(lVar4 + 0x20 + uVar8 * 0x28) =
                   *(undefined8 *)(lVar4 + 0x20 + uVar13 * 0x28);
              uVar11 = uVar10;
            }
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          }
        }
        if (param_3 != (undefined *)0x0) {
          (*(code *)param_3)(param_2);
        }
      }
      else {
        lVar4 = *(longlong *)(lVar4 + 0x18 + uVar8 * 0x28);
        if (*(longlong *)(lVar4 + 0xb10) != 0) {
          *(ulonglong *)(lVar4 + ((ulonglong)*(uint *)(lVar4 + 0xb58) + 0x91) * 0x10) = param_2;
          *(undefined **)(lVar4 + 0x918 + (ulonglong)*(uint *)(lVar4 + 0xb58) * 0x10) = param_3;
          *(int *)(lVar4 + 0xb58) = *(int *)(lVar4 + 0xb58) + 1;
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return cVar7;
}

