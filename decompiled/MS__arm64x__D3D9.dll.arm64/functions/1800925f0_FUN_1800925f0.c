/*
 * FUN_1800925f0 at 1800925f0
 * undefined FUN_1800925f0(void)
 * Address ranges: 1800925f0-180092733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800925f0(longlong param_1,longlong param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  if (param_3 == -1) {
    return;
  }
  cVar3 = FUN_1800fea00(*(longlong *)(param_1 + 0xc) + 0x12c0);
  lVar7 = *(longlong *)(param_1 + 0xc);
  if (cVar3 != '\0') {
    FUN_1800e3448(param_2,param_3,param_4,*(undefined8 *)(*(longlong *)(lVar7 + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar7 + 0x1548) + 0xb78));
    return;
  }
  puVar1 = (undefined4 *)(lVar7 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x18);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar7 + 0x1300);
      puVar4[1] = 0x18;
      puVar4[2] = lVar7;
      puVar6 = (undefined8 *)((longlong)puVar4 + 0x2fU & 0xfffffffffffffff8);
      puVar4[3] = param_2;
      *(int *)(puVar4 + 4) = param_3;
      *(undefined4 *)((longlong)puVar4 + 0x24) = param_4;
      *puVar6 = 0;
      *puVar4 = FUN_180092738;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_1800926f4;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar5 = *(longlong **)(lVar7 + 0x14e0);
  *plVar5 = lVar7;
  plVar5[1] = param_2;
  *(int *)(plVar5 + 2) = param_3;
  *(undefined4 *)((longlong)plVar5 + 0x14) = param_4;
  FUN_180092738();
LAB_1800926f4:
  *puVar1 = 0;
  return;
}

