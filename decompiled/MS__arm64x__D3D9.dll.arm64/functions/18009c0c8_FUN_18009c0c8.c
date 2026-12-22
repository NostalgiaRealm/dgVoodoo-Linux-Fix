/*
 * FUN_18009c0c8 at 18009c0c8
 * undefined FUN_18009c0c8(void)
 * Address ranges: 18009c0c8-18009c233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009c0c8(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(longlong *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf60) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68) * 0x1b00;
  lVar8 = *(longlong *)(lVar9 + 0x2270);
  uVar4 = FUN_1800fea00(lVar9 + 0x1bc0);
  if ((uVar4 & 1) != 0) {
    FUN_1800e3448(lVar8,uVar2,2,*(undefined8 *)(*(longlong *)(lVar9 + 0x1e40) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78));
    goto LAB_18009c208;
  }
  puVar1 = (undefined4 *)(lVar9 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar9 + 0x1e00) == '\0') {
LAB_18009c1cc:
    plVar6 = *(longlong **)(lVar9 + 0x1de0);
    *plVar6 = lVar9 + 0x900;
    plVar6[1] = lVar8;
    *(undefined4 *)(plVar6 + 2) = uVar2;
    *(undefined4 *)((longlong)plVar6 + 0x14) = 2;
    FUN_180092738();
  }
  else {
    puVar5 = (undefined8 *)FUN_1800fe070(puVar1,0x18);
    pcVar3 = __imp_KERNEL32_dll_Sleep;
    if (puVar5 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar3)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_18009c1cc;
    }
    FUN_180001330(lVar9 + 0x1c00);
    puVar5[1] = 0x18;
    puVar5[2] = lVar9 + 0x900;
    puVar5[3] = lVar8;
    *(undefined4 *)(puVar5 + 4) = uVar2;
    *(undefined4 *)((longlong)puVar5 + 0x24) = 2;
    puVar7 = (undefined8 *)((longlong)puVar5 + 0x2fU & 0xfffffffffffffff8);
    *puVar7 = 0;
    *puVar5 = FUN_180092738;
    *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x1dfc) * 0x28 + 0x1c90) = puVar7;
    pcVar3 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar9 + 0x1e01) != '\0') {
      *puVar1 = 0;
      (*pcVar3)(*(undefined8 *)(lVar9 + 0x1c80));
      goto LAB_18009c208;
    }
  }
  *puVar1 = 0;
LAB_18009c208:
  FUN_1800f9cb8(lVar9 + 0x21f8,*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

