/*
 * FUN_1800403b0 at 1800403b0
 * undefined __fastcall FUN_1800403b0(longlong param_1)
 * Address ranges: 1800403b0-1800404ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800403b0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    lVar6 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + *(longlong *)(param_1 + 0x10);
    piVar1 = (int *)(lVar6 + 0x1bc0);
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar7 * 0x10);
      FUN_1800f8b10(piVar1);
      if (*(char *)(lVar6 + 0x1e00) == '\0') {
LAB_18004049c:
        plVar3 = *(longlong **)(lVar6 + 0x1de0);
        *plVar3 = lVar6 + 0x2180;
        plVar3[1] = lVar2;
        FUN_1800404f0(plVar3);
LAB_1800404ad:
        FUN_1800f8c60(piVar1);
      }
      else {
        puVar4 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x10);
        if (puVar4 == (undefined8 *)0x0) {
          FUN_1800f8c60(piVar1);
          Sleep(100);
          FUN_1800f8b10(piVar1);
          goto LAB_18004049c;
        }
        LOCK();
        *(int *)(lVar6 + 0x1c00) = *(int *)(lVar6 + 0x1c00) + 1;
        UNLOCK();
        puVar4[1] = 0x10;
        puVar4[2] = lVar6 + 0x2180;
        puVar5 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
        puVar4[3] = lVar2;
        *puVar5 = 0;
        *puVar4 = FUN_1800404f0;
        *(undefined8 **)(lVar6 + 0x1c90 + (ulonglong)*(uint *)(lVar6 + 0x1dfc) * 0x28) = puVar5;
        if (*(char *)(lVar6 + 0x1e01) == '\0') goto LAB_1800404ad;
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar6 + 0x1c80));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x40));
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}

