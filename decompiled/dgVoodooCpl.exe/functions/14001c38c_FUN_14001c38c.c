/*
 * FUN_14001c38c at 14001c38c
 * undefined1 __fastcall FUN_14001c38c(uint * param_1, longlong * param_2, char * param_3, undefined8 * param_4)
 * Address ranges: 14001c38c-14001c545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_14001c38c(uint *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  undefined8 *local_res20;
  LPVOID local_38;
  undefined8 local_30;
  
  uVar12 = 0;
  pcVar9 = param_3;
  local_res20 = param_4;
  puVar4 = (undefined8 *)thunk_FUN_140024bf4(0x1000);
  if (puVar4 != (undefined8 *)0x0) {
    lVar5 = FUN_1400256c0(param_3);
    pcVar6 = (char *)thunk_FUN_140024bf4((ulonglong)(uint)((int)lVar5 * 2));
    if (pcVar6 != (char *)0x0) {
      local_38 = (LPVOID)0x0;
      local_30 = 0;
      local_res20 = puVar4;
      FUN_14001c548((longlong *)&local_38,&local_res20);
      puVar7 = (undefined8 *)FUN_14001a14c(puVar4,0x287,pcVar9,param_4);
      puVar7 = (undefined8 *)FUN_14001a540(param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)
               FUN_14001a97c((longlong)param_1,puVar7,(longlong *)&local_38,(ulonglong)param_4);
      puVar7 = (undefined8 *)FUN_14001af04((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b31c((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b418((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b91c((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      FUN_14001c298((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      pvVar2 = local_38;
      if ((int)local_30 == 0x60) {
        uVar13 = 0;
        uVar8 = 0;
        cVar1 = *param_3;
        pcVar9 = pcVar6;
        while (cVar1 != '\0') {
          if ((param_3[uVar8] == '%') &&
             (uVar11 = (ulonglong)((int)uVar8 + 1), param_3[uVar11] == 's')) {
            lVar5 = uVar13 * 8;
            uVar13 = (ulonglong)((int)uVar13 + 1);
            for (pcVar10 = *(char **)((longlong)local_38 + lVar5); *pcVar10 != '\0';
                pcVar10 = pcVar10 + 1) {
              *pcVar9 = *pcVar10;
              pcVar9 = pcVar9 + 1;
            }
          }
          else {
            *pcVar9 = param_3[uVar8];
            pcVar9 = pcVar9 + 1;
            uVar11 = uVar8;
          }
          uVar8 = (ulonglong)((int)uVar11 + 1);
          cVar1 = param_3[uVar8];
        }
        *pcVar9 = '\0';
        uVar8 = FUN_1400256c0(pcVar6);
        local_res20 = (undefined8 *)((ulonglong)local_res20 & 0xffffffff00000000);
        iVar3 = (**(code **)(*param_2 + 0x10))(param_2,uVar8 & 0xffffffff,pcVar6,&local_res20);
        if (iVar3 == 0) {
          uVar12 = 0;
          if ((int)local_res20 == (int)uVar8) {
            uVar12 = 1;
          }
        }
      }
      FUN_140024c18(pcVar6);
      FUN_140024c18(pvVar2);
    }
    FUN_140024c18(puVar4);
  }
  return uVar12;
}

