/*
 * FUN_1009b91d at 1009b91d
 * int __thiscall FUN_1009b91d(void * this, uint param_1, uint * param_2, uint param_3, undefined4 * param_4)
 * Address ranges: 1009b91d-1009bbc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1009b91d(void *this,uint param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint local_890;
  undefined8 local_880;
  uint local_878;
  int iStack_874;
  undefined4 *puStack_870;
  undefined2 local_86c [1026];
  undefined1 auStack_68 [36];
  undefined1 auStack_44 [36];
  uint local_20;
  undefined4 *local_1c;
  int *piStack_18;
  undefined4 uStack_14;
  uint local_10;
  undefined4 local_c;
  
  iVar9 = 0;
  local_880 = FUN_1009b74a(param_2,param_3);
  piVar2 = (int *)FUN_1009c1a7(this,(uint *)&local_880);
  if (piVar2 != (int *)0x0) {
    uVar10 = 0;
    uVar4 = ((int *)*piVar2)[1];
    if (uVar4 != 0) {
      iVar9 = *(int *)*piVar2;
      local_890 = param_3 << 2;
      uVar8 = param_3;
      do {
        puVar11 = (uint *)(iVar9 + uVar10 * 0x870);
        if ((puVar11[0x216] == uVar8) &&
           (iVar3 = FUN_100d14dd((byte *)param_2,(byte *)puVar11[0x217],local_890), uVar8 = param_3,
           iVar3 == 0)) {
          *puVar11 = param_1;
          iVar9 = FUN_1009c487((void *)((int)this + 0x14),&param_1,puVar11);
          iVar9 = iVar9 + 8;
          piVar2 = (int *)*piVar2;
          uVar4 = piVar2[1];
          if (uVar10 < uVar4) {
            uVar10 = uVar10 + 1;
            if (uVar10 < uVar4) {
              do {
                puVar6 = (undefined4 *)(uVar10 * 0x870 + *piVar2);
                uVar10 = uVar10 + 1;
                puVar7 = puVar6 + -0x21c;
                for (iVar3 = 0x21c; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                uVar4 = piVar2[1];
              } while (uVar10 < uVar4);
            }
            piVar2[1] = uVar4 - 1;
          }
          goto LAB_1009ba1e;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar4);
      goto LAB_1009ba32;
    }
  }
LAB_1009ba1e:
  if (iVar9 != 0) {
    return iVar9;
  }
  local_890 = param_3 << 2;
  uVar8 = param_3;
LAB_1009ba32:
  iVar9 = 0;
  SVar5 = (SIZE_T)((ulonglong)uVar8 * 4);
  if ((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) {
    SVar5 = 0xffffffff;
  }
  puVar6 = (undefined4 *)FUN_100d0ac9(SVar5);
  puVar7 = (undefined4 *)FUN_100d0a95(0x4aa4);
  piVar2 = (int *)0x0;
  if ((puVar6 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
    piVar2 = FUN_1001012c(param_2,(int)param_4);
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      FUN_100d1540(puVar6,param_2,local_890);
      FUN_100d1540(puVar7,param_4,0x4aa4);
      iVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x14) + 0x84))(puVar6,puVar7,0);
    }
    puVar1 = param_4;
    if (iVar3 != 0) {
      local_878 = param_1;
      local_20 = param_3;
      local_10 = (uint)local_880;
      local_c = local_880._4_4_;
      local_86c[0] = 0xffff;
      uStack_14 = 0;
      iStack_874 = iVar3;
      puStack_870 = puVar7;
      local_1c = puVar6;
      piStack_18 = piVar2;
      FUN_100064f0((int)param_4 + 0x44f,(int)local_86c,0x400);
      FUN_100064f0((int)puVar1 + 0x48f9,(int)auStack_68,0x10);
      FUN_100064f0((int)(puVar1 + 0x1283),(int)auStack_44,0x10);
      iVar9 = FUN_1009c487((void *)((int)this + 0x14),&param_1,&local_878);
      iVar9 = iVar9 + 8;
    }
  }
  if (iVar9 == 0) {
    FUN_100d0aac(piVar2);
    thunk_FUN_100d0aac(puVar6);
    FUN_100d0aac(puVar7);
  }
  return iVar9;
}

