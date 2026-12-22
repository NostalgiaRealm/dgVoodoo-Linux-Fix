/*
 * FUN_180096fd0 at 180096fd0
 * undefined FUN_180096fd0(void)
 * Address ranges: 180096fd0-18009718f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180096fd0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  plVar8 = (longlong *)(param_1 + -0x100);
  if (*(char *)(param_1 + -0xb3) == '\x01') {
    FUN_1800fe980(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  }
  lVar5 = (**(code **)(*plVar8 + 0xc0))(plVar8,1);
  if (lVar5 == 0) {
    return '\0';
  }
  local_80[0] = 0;
  cVar4 = FUN_180095200(plVar8,lVar5,param_2,param_3,param_4,param_5,param_6,&local_60,local_80);
  uVar3 = local_80[0];
  if (cVar4 == '\0') {
    return '\0';
  }
  param_2 = param_2 + *(int *)(param_1 + -0xc4) * param_3;
  lVar5 = *(longlong *)(param_1 + -0xa8);
  uStack_68 = uStack_58;
  local_70 = local_60;
  puVar1 = (undefined4 *)(lVar5 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar6 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar6 != (undefined8 *)0x0) {
      FUN_180001330(lVar5 + 0x1300);
      puVar6[1] = 0x20;
      puVar6[2] = plVar8;
      *(int *)(puVar6 + 3) = param_2;
      puVar7 = (undefined8 *)((longlong)puVar6 + 0x37U & 0xfffffffffffffff8);
      *(undefined8 *)((longlong)puVar6 + 0x24) = uStack_68;
      *(undefined8 *)((longlong)puVar6 + 0x1c) = local_70;
      *(undefined1 *)((longlong)puVar6 + 0x2c) = uVar3;
      *puVar7 = 0;
      *puVar6 = FUN_180097190;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar7;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar5 + 0x1380));
        return cVar4;
      }
      goto LAB_180097168;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar6 = *(undefined8 **)(lVar5 + 0x14e0);
  *puVar6 = plVar8;
  *(int *)(puVar6 + 1) = param_2;
  *(undefined8 *)((longlong)puVar6 + 0x14) = uStack_68;
  *(undefined8 *)((longlong)puVar6 + 0xc) = local_70;
  *(undefined1 *)((longlong)puVar6 + 0x1c) = uVar3;
  FUN_180097190();
LAB_180097168:
  *puVar1 = 0;
  return cVar4;
}

