/*
 * FUN_180040d74 at 180040d74
 * undefined __fastcall FUN_180040d74(longlong param_1)
 * Address ranges: 180040d74-180040eb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040d74(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar7 = 0;
    lVar8 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + *(longlong *)(param_1 + 0x10);
    piVar1 = (int *)(lVar8 + 0x1bc0);
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar7 * 0x10);
      FUN_1800fb200(piVar1);
      if (*(char *)(lVar8 + 0x1e00) == '\0') {
LAB_180040e5f:
        plVar3 = *(longlong **)(lVar8 + 0x1de0);
        *plVar3 = lVar8 + 0x2180;
        plVar3[1] = lVar2;
        FUN_180040eb4(plVar3);
LAB_180040e72:
        FUN_1800fb350(piVar1);
      }
      else {
        puVar4 = (undefined8 *)FUN_1800fb220((longlong)piVar1,0x10);
        if (puVar4 == (undefined8 *)0x0) {
          FUN_1800fb350(piVar1);
          Sleep(100);
          FUN_1800fb200(piVar1);
          goto LAB_180040e5f;
        }
        LOCK();
        *(int *)(lVar8 + 0x1c00) = *(int *)(lVar8 + 0x1c00) + 1;
        UNLOCK();
        puVar4[1] = 0x10;
        puVar4[2] = lVar8 + 0x2180;
        puVar5 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
        puVar4[3] = lVar2;
        *puVar5 = 0;
        *puVar4 = FUN_180040eb4;
        *(undefined8 **)(lVar8 + 0x1c90 + (ulonglong)*(uint *)(lVar8 + 0x1dfc) * 0x28) = puVar5;
        if (*(char *)(lVar8 + 0x1e01) == '\0') goto LAB_180040e72;
        FUN_1800fb350(piVar1);
        SetEvent(*(HANDLE *)(lVar8 + 0x1c80));
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x40));
  }
  FUN_1800fc3d0(*(LPVOID *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}

