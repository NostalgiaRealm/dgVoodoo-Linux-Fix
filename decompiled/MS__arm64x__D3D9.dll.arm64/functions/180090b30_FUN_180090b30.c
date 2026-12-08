/*
 * FUN_180090b30 at 180090b30
 * undefined FUN_180090b30(void)
 * Address ranges: 180090b30-180090c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090b30(longlong param_1,longlong param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_3 == -1) {
    return;
  }
  cVar2 = FUN_180102280(*(longlong *)(param_1 + 0xc) + 0x12c0);
  lVar6 = *(longlong *)(param_1 + 0xc);
  if (cVar2 != '\0') {
    FUN_1800e78c0(param_2,param_3,param_4,*(undefined8 *)(*(longlong *)(lVar6 + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar6 + 0x1548) + 0xb78));
    return;
  }
  FUN_180101a50(lVar6 + 0x12c0);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_180101920(lVar6 + 0x12c0,0x18);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar6 + 0x1300);
      puVar3[1] = 0x18;
      puVar3[2] = lVar6;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x2fU & 0xfffffffffffffff8);
      puVar3[3] = param_2;
      *(int *)(puVar3 + 4) = param_3;
      *(undefined4 *)((longlong)puVar3 + 0x24) = param_4;
      *puVar5 = 0;
      *puVar3 = FUN_180090c78;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *(undefined4 *)(lVar6 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_180090c34;
    }
    *(undefined4 *)(lVar6 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar6 + 0x12c0);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = lVar6;
  plVar4[1] = param_2;
  *(int *)(plVar4 + 2) = param_3;
  *(undefined4 *)((longlong)plVar4 + 0x14) = param_4;
  FUN_180090c78();
LAB_180090c34:
  *(undefined4 *)(lVar6 + 0x12c0) = 0;
  return;
}

