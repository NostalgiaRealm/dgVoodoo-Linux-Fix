/*
 * FUN_18009a9a0 at 18009a9a0
 * undefined FUN_18009a9a0(void)
 * Address ranges: 18009a9a0-18009ab77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18009a9a0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar11 = param_1 + -0x100;
  lVar6 = FUN_18009a2b8(lVar11,1);
  if (lVar6 == 0) {
    return '\0';
  }
  local_80[0] = 0;
  cVar5 = FUN_180095200(lVar11,lVar6,param_2,param_3,param_4,param_5,param_6,&local_60,local_80);
  uVar4 = local_80[0];
  if (cVar5 == '\0') {
    return '\0';
  }
  lVar6 = *(longlong *)(param_1 + -0xa8);
  uVar2 = param_2 + *(int *)(param_1 + -0xc4) * param_3;
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  uStack_68 = uStack_58;
  local_70 = local_60;
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) == '\0') {
LAB_18009aaf4:
    plVar8 = *(longlong **)(lVar6 + 0x14e0);
    *plVar8 = lVar11;
    *(uint *)(plVar8 + 1) = uVar2;
    *(undefined8 *)((longlong)plVar8 + 0x14) = uStack_68;
    *(undefined8 *)((longlong)plVar8 + 0xc) = local_70;
    *(undefined1 *)((longlong)plVar8 + 0x1c) = uVar4;
    FUN_18009ab78();
  }
  else {
    puVar7 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar3 = __imp_KERNEL32_dll_Sleep;
    if (puVar7 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar3)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_18009aaf4;
    }
    FUN_180001330(lVar6 + 0x1300);
    puVar7[1] = 0x20;
    puVar7[2] = lVar11;
    *(uint *)(puVar7 + 3) = uVar2;
    puVar9 = (undefined8 *)((longlong)puVar7 + 0x37U & 0xfffffffffffffff8);
    *(undefined8 *)((longlong)puVar7 + 0x24) = uStack_68;
    *(undefined8 *)((longlong)puVar7 + 0x1c) = local_70;
    *(undefined1 *)((longlong)puVar7 + 0x2c) = uVar4;
    *puVar9 = 0;
    *puVar7 = FUN_18009ab78;
    *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar9;
    pcVar3 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar6 + 0x1501) != '\0') {
      *puVar1 = 0;
      (*pcVar3)(*(undefined8 *)(lVar6 + 0x1380));
      goto LAB_18009ab14;
    }
  }
  *puVar1 = 0;
LAB_18009ab14:
  if (((*(char *)(param_1 + 0x14d) != '\0') && (*(char *)(param_1 + 0x14e) != '\0')) &&
     (*(longlong *)(param_1 + 200) != 0)) {
    param_1 = param_1 + ((ulonglong)(uVar2 >> 6) + 2) * 8;
    uVar10 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(param_1 + uVar10) = *(byte *)(param_1 + uVar10) | (byte)(1 << ((ulonglong)uVar2 & 7));
  }
  return cVar5;
}

