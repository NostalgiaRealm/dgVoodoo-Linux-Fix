/*
 * FUN_1009bdd9 at 1009bdd9
 * int __thiscall FUN_1009bdd9(void * this, uint param_1, byte * param_2, uint param_3, undefined4 * param_4)
 * Address ranges: 1009bdd9-1009bff8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1009bdd9(void *this,uint param_1,byte *param_2,uint param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint local_24c;
  int local_248;
  undefined4 *local_244;
  undefined1 local_240 [452];
  undefined1 local_7c [36];
  undefined1 local_58 [36];
  uint local_34;
  undefined4 *local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24;
  uint local_20;
  undefined8 local_1c;
  int local_10;
  void *local_c;
  uint local_8;
  
  iVar9 = 0;
  local_c = this;
  local_1c = FUN_1009b74a(param_2,param_3);
  local_24 = (int *)FUN_1009c1a7(this,(uint *)&local_1c);
  if (local_24 != (int *)0x0) {
    uVar10 = 0;
    local_20 = ((int *)*local_24)[1];
    if (local_20 != 0) {
      local_10 = *(int *)*local_24;
      uVar8 = param_3 << 2;
      uVar4 = param_3;
      local_8 = uVar8;
      do {
        puVar12 = (uint *)(local_10 + uVar10 * 0x228);
        if ((puVar12[0x86] == uVar4) &&
           (iVar9 = FUN_100d14dd(param_2,(byte *)puVar12[0x87],uVar8), uVar2 = param_1,
           uVar4 = param_3, uVar8 = local_8, iVar9 == 0)) {
          (**(code **)(*(int *)puVar12[1] + 4))(param_1);
          *puVar12 = uVar2;
          iVar9 = FUN_1009c331((void *)((int)local_c + 0x14),&param_1,puVar12);
          iVar9 = iVar9 + 8;
          piVar1 = (int *)*local_24;
          uVar4 = piVar1[1];
          local_10 = iVar9;
          if (uVar10 < uVar4) {
            uVar10 = uVar10 + 1;
            if (uVar10 < uVar4) {
              do {
                puVar6 = (undefined4 *)(uVar10 * 0x228 + *piVar1);
                uVar10 = uVar10 + 1;
                puVar11 = puVar6 + -0x8a;
                for (iVar7 = 0x8a; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar11 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar11 = puVar11 + 1;
                }
                uVar4 = piVar1[1];
              } while (uVar10 < uVar4);
            }
            piVar1[1] = uVar4 - 1;
          }
          goto LAB_1009becf;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < local_20);
      goto LAB_1009bee2;
    }
  }
LAB_1009becf:
  if (iVar9 != 0) {
    return iVar9;
  }
  local_8 = param_3 << 2;
  uVar4 = param_3;
LAB_1009bee2:
  iVar9 = 0;
  SVar5 = (SIZE_T)((ulonglong)uVar4 * 4);
  if ((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) {
    SVar5 = 0xffffffff;
  }
  puVar6 = (undefined4 *)FUN_100d0ac9(SVar5);
  puVar11 = (undefined4 *)0x0;
  if ((puVar6 != (undefined4 *)0x0) &&
     (puVar11 = (undefined4 *)FUN_100d0a95(0x1270), puVar11 != (undefined4 *)0x0)) {
    FUN_100d1540(puVar6,(undefined4 *)param_2,local_8);
    FUN_100d1540(puVar11,param_4,0x1270);
    iVar7 = (**(code **)(**(int **)(*(int *)((int)local_c + 0x10) + 0x14) + 0x88))
                      (puVar6,puVar11,param_1);
    puVar3 = param_4;
    if (iVar7 != 0) {
      local_34 = param_3;
      local_2c = (uint)local_1c;
      local_28 = local_1c._4_4_;
      local_24c = param_1;
      local_248 = iVar7;
      local_244 = puVar11;
      local_30 = puVar6;
      FUN_100064f0((int)param_4 + 0x331,(int)local_240,0xe0);
      FUN_100064f0((int)(puVar3 + 100),(int)local_7c,0x10);
      FUN_100064f0((int)(puVar3 + 0xa8),(int)local_58,0x10);
      iVar9 = FUN_1009c331((void *)((int)local_c + 0x14),&param_1,&local_24c);
      iVar9 = iVar9 + 8;
    }
  }
  if (iVar9 == 0) {
    thunk_FUN_100d0aac(puVar6);
    FUN_100d0aac(puVar11);
  }
  return iVar9;
}

