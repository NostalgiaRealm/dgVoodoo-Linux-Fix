/*
 * FUN_1800b8d24 at 1800b8d24
 * int __fastcall FUN_1800b8d24(longlong param_1, undefined8 * param_2, longlong param_3, uint param_4, char param_5, undefined1 param_6, char param_7, undefined8 * param_8, undefined8 * param_9)
 * Address ranges: 1800b8d24-1800b906d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b8d24(longlong param_1,undefined8 *param_2,longlong param_3,uint param_4,char param_5,
                 undefined1 param_6,char param_7,undefined8 *param_8,undefined8 *param_9)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined8 local_res18;
  uint local_res20;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  iVar5 = -0x7ff8fff2;
  puVar9 = (undefined8 *)(-(ulonglong)(param_3 != 0) & param_3 - 8U);
  local_res20 = param_4;
  if (puVar9 == (undefined8 *)0x0) {
    cVar4 = *(char *)(param_1 + 0x6894);
    plVar2 = *(longlong **)(param_1 + 0xe98);
    puVar9 = (undefined8 *)FUN_1800f9ccc(0x198);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      puVar9 = FUN_1800c028c(puVar9,param_1,plVar2,param_2,param_4,cVar4,param_6);
    }
    if (puVar9 == (undefined8 *)0x0) {
      return -0x7ff8fff2;
    }
  }
  else {
    uVar3 = param_2[1];
    bVar11 = param_3 == 0;
    puVar8 = (undefined8 *)(param_3 + 0x88);
    if (bVar11) {
      puVar8 = (undefined8 *)&DAT_00000090;
    }
    *puVar8 = *param_2;
    puVar8[1] = uVar3;
    uVar3 = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = uVar3;
    uVar3 = param_2[5];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar3;
    uVar3 = param_2[7];
    puVar8[6] = param_2[6];
    puVar8[7] = uVar3;
    uVar3 = param_2[9];
    puVar8[8] = param_2[8];
    puVar8[9] = uVar3;
    uVar3 = param_2[0xb];
    puVar8[10] = param_2[10];
    puVar8[0xb] = uVar3;
    uVar3 = param_2[0xd];
    puVar8[0xc] = param_2[0xc];
    puVar8[0xd] = uVar3;
    puVar8[0xe] = param_2[0xe];
    puVar6 = (uint *)(param_3 + 0x124);
    if (bVar11) {
      puVar6 = (uint *)&DAT_0000012c;
    }
    *puVar6 = param_4;
    puVar7 = (undefined1 *)(param_3 + 0x130);
    if (bVar11) {
      puVar7 = &DAT_00000138;
    }
    *puVar7 = 0;
  }
  plVar2 = puVar9 + 1;
  cVar4 = FUN_18001624c(plVar2,*(byte *)((longlong)puVar9 + 0x191),param_7);
  if (cVar4 == '\0') goto LAB_1800b9035;
  if (param_7 != '\0') {
    FUN_1800b0644(puVar9[0x31],0,(longlong *)puVar9[0xd]);
    FUN_1800b0758(puVar9[0x31],(longlong *)puVar9[0x10]);
  }
  if (param_5 != '\0') {
    if (param_3 == 0) {
      LOCK();
      *(int *)(puVar9 + 0x29) = *(int *)(puVar9 + 0x29) + 1;
      UNLOCK();
    }
    *(undefined2 *)(param_1 + 0xc50b) = 0x101;
    iVar5 = 0;
    goto LAB_1800b8f9f;
  }
  iVar5 = *(int *)(param_1 + 0xebc);
  if (*(int *)(param_1 + 0xeb8) == iVar5) {
    uVar10 = 0x10;
    if (iVar5 != 0) {
      uVar10 = (ulonglong)(uint)(iVar5 * 2);
    }
    puVar8 = (undefined8 *)thunk_FUN_1800f9ccc(uVar10 * 8);
    iVar5 = -0x7ff8fff2;
    if (puVar8 != (undefined8 *)0x0) {
      FUN_1800fa6b0(puVar8,*(undefined8 **)(param_1 + 0xeb0),
                    (ulonglong)*(uint *)(param_1 + 0xebc) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xeb0));
      *(undefined8 **)(param_1 + 0xeb0) = puVar8;
      *(int *)(param_1 + 0xebc) = (int)uVar10;
      param_4 = local_res20;
      goto LAB_1800b8f24;
    }
  }
  else {
LAB_1800b8f24:
    local_res18 = 0;
    *(longlong **)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)*(uint *)(param_1 + 0xeb8) * 8) =
         plVar2;
    *(int *)(param_1 + 0xeb8) = *(int *)(param_1 + 0xeb8) + 1;
    iVar5 = FUN_1800c07ec((longlong)puVar9,(longlong *)&DAT_1800fb6f0,&local_res18);
    if (-1 < iVar5) {
      if (param_9 != (undefined8 *)0x0) {
        *param_9 = local_res18;
      }
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) -
           (ulonglong)param_4;
LAB_1800b8f9f:
      *param_8 = plVar2;
      if (*(char *)((longlong)param_2 + 0x71) == '\0') {
        local_48 = param_2[1];
        uStack_40 = param_2[2];
        local_30 = *(undefined4 *)(param_2 + 9);
        local_38 = param_2[3];
        FUN_180003b70(*(longlong *)(param_1 + 0x6888),(ulonglong)*(uint *)(param_2 + 0xc),&local_48,
                      param_2 + 4);
      }
      uVar1 = *(uint *)(param_1 + 0xea8);
      if ((&DAT_1801108f6)[(ulonglong)uVar1 * 0x260] == '\0') {
        FUN_18000294c(*(longlong *)(param_1 + 0x6888),uVar1);
      }
      *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(&DAT_1801101d0 + (ulonglong)uVar1 * 0x28);
      return iVar5;
    }
    FUN_180007b24(param_1,(longlong)plVar2);
  }
  FUN_18001692c(plVar2);
LAB_1800b9035:
  FUN_1800c06dc((longlong)puVar9);
  FUN_1800c04c8(puVar9);
  FUN_1800f9cf0(puVar9);
  return iVar5;
}

