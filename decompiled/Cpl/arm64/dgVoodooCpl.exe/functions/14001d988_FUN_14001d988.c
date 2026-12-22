/*
 * FUN_14001d988 at 14001d988
 * bool __cdecl FUN_14001d988(uint * param_1, longlong * param_2, char * param_3, ulonglong param_4, ulonglong param_5, longlong param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001d988-14001dd17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_14001d988(uint *param_1,longlong *param_2,char *param_3,ulonglong param_4,ulonglong param_5
                  ,longlong param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  LPVOID *ppvVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *local_70 [2];
  LPVOID local_60;
  undefined8 local_58;
  
  bVar3 = false;
  puVar5 = (undefined8 *)thunk_FUN_140025780(0x1000);
  if (puVar5 != (undefined8 *)0x0) {
    uVar6 = FUN_140025c80(param_3);
    pcVar7 = (char *)thunk_FUN_140025780((uVar6 & 0x7fffffff) << 1);
    if (pcVar7 != (char *)0x0) {
      local_60 = (LPVOID)0x0;
      local_58 = 0;
      local_70[0] = puVar5;
      FUN_14001dd18((longlong *)&local_60,local_70);
      FUN_140025810((LPSTR)local_70,"0x%x",0x287,param_4,param_5,param_6,param_7,param_8);
      uVar6 = FUN_140025c80((char *)local_70);
      thunk_FUN_140001000(puVar5,local_70,uVar6 & 0xffffffff);
      puVar1 = (undefined1 *)((longlong)puVar5 + (uVar6 & 0xffffffff));
      *puVar1 = 0;
      puVar8 = (undefined8 *)
               FUN_14001bc50(param_1,(undefined8 *)(puVar1 + 1),(longlong *)&local_60,param_4,
                             param_5,param_6,param_7,param_8);
      puVar8 = (undefined8 *)
               FUN_14001c0c8((longlong)param_1,puVar8,(longlong *)&local_60,param_4,param_5,param_6,
                             param_7,param_8);
      puVar8 = (undefined8 *)
               FUN_14001c670((longlong)param_1,puVar8,(longlong *)&local_60,param_4,param_5,param_6,
                             param_7,param_8);
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      pcVar14 = "";
      pcVar13 = pcVar14;
      if (*(uint *)((longlong)param_1 + 0xe7) < 3) {
        pcVar13 = (&PTR_s_pure32bit_14002b300)[(int)*(uint *)((longlong)param_1 + 0xe7)];
      }
      uVar6 = FUN_140025c80(pcVar13);
      thunk_FUN_140001000(puVar8,(undefined8 *)pcVar13,uVar6 & 0xffffffff);
      puVar1 = (undefined1 *)((longlong)puVar8 + (uVar6 & 0xffffffff));
      puVar8 = (undefined8 *)(puVar1 + 1);
      *puVar1 = 0;
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      if (*(uint *)((longlong)param_1 + 0xeb) < 3) {
        pcVar14 = (&PTR_s_disabled_14002b2e8)[(int)*(uint *)((longlong)param_1 + 0xeb)];
      }
      uVar9 = FUN_140025c80(pcVar14);
      uVar6 = uVar9 & 0xffffffff;
      thunk_FUN_140001000(puVar8,(undefined8 *)pcVar14,uVar6);
      *(undefined1 *)((longlong)puVar8 + (uVar9 & 0xffffffff)) = 0;
      local_70[0] = (undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + 2);
      FUN_14001dd18((longlong *)&local_60,local_70);
      puVar8 = (undefined8 *)
               FUN_14001b788((undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + 2),
                             (ulonglong)*(uint *)((longlong)param_1 + 0xef),uVar6,param_4,param_5,
                             param_6,param_7,param_8);
      puVar8 = (undefined8 *)
               FUN_14001caa0((longlong)param_1,puVar8,(longlong *)&local_60,param_4,param_5,param_6,
                             param_7,param_8);
      ppvVar10 = &local_60;
      puVar8 = (undefined8 *)
               FUN_14001cfb0((longlong)param_1,puVar8,(longlong *)ppvVar10,param_4,param_5,param_6,
                             param_7,param_8);
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      puVar8 = (undefined8 *)FUN_14001ba90(puVar8,*(int *)((longlong)param_1 + 0x1fb));
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      puVar8 = (undefined8 *)FUN_14001ba90(puVar8,*(int *)((longlong)param_1 + 0x1ff));
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      puVar8 = (undefined8 *)FUN_14001ba90(puVar8,*(int *)((longlong)param_1 + 0x203));
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      puVar8 = (undefined8 *)
               FUN_14001b788(puVar8,(ulonglong)*(uint *)((longlong)param_1 + 0x207),ppvVar10,param_4
                             ,param_5,param_6,param_7,param_8);
      local_70[0] = puVar8;
      FUN_14001dd18((longlong *)&local_60,local_70);
      pcVar14 = "true";
      if (*(char *)((longlong)param_1 + 0x20b) == '\0') {
        pcVar14 = "false";
      }
      uVar6 = FUN_140025c80(pcVar14);
      thunk_FUN_140001000(puVar8,(undefined8 *)pcVar14,uVar6 & 0xffffffff);
      *(undefined1 *)((longlong)puVar8 + (uVar6 & 0xffffffff)) = 0;
      if ((int)local_58 == 0x60) {
        uVar6 = 0;
        uVar9 = 0;
        cVar2 = *param_3;
        pcVar14 = pcVar7;
        while (cVar2 != '\0') {
          if ((param_3[uVar9] == '%') && (uVar11 = (uint)uVar9 + 1, param_3[uVar11] == 's')) {
            pcVar12 = *(char **)((longlong)local_60 + uVar6 * 8);
            uVar6 = (ulonglong)((int)uVar6 + 1);
            cVar2 = *pcVar12;
            pcVar13 = pcVar14;
            while (cVar2 != '\0') {
              *pcVar13 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar13 = pcVar13 + 1;
              cVar2 = *pcVar12;
            }
          }
          else {
            pcVar13 = pcVar14 + 1;
            *pcVar14 = param_3[uVar9];
            uVar11 = (uint)uVar9;
          }
          uVar9 = (ulonglong)(uVar11 + 1);
          pcVar14 = pcVar13;
          cVar2 = param_3[uVar9];
        }
        *pcVar14 = '\0';
        uVar6 = FUN_140025c80(pcVar7);
        local_70[0] = (undefined8 *)((ulonglong)local_70[0] & 0xffffffff00000000);
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,uVar6 & 0xffffffff,pcVar7,local_70);
        bVar3 = iVar4 == 0 && (int)local_70[0] == (int)uVar6;
      }
      thunk_FUN_1400257c0(pcVar7);
      thunk_FUN_1400257c0(local_60);
    }
    thunk_FUN_1400257c0(puVar5);
  }
  return bVar3;
}

