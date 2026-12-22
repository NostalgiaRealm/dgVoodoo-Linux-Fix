/*
 * FUN_100c201c at 100c201c
 * int __thiscall FUN_100c201c(void * this, uint param_1, undefined4 param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int * param_8, void * param_9)
 * Address ranges: 100c201c-100c22f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_100c201c(void *this,uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
            int param_6,int param_7,int *param_8,void *param_9)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint extraout_ECX;
  uint uVar7;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  LPCRITICAL_SECTION local_34;
  undefined8 local_30;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_34 = (LPCRITICAL_SECTION)((int)this + 0x1c);
  EnterCriticalSection(local_34);
  local_24 = 0;
  if (((*(char *)((int)this + 0x34) != '\0') ||
      (uVar3 = FUN_100c271d(this,&param_1), (char)uVar3 != '\0')) &&
     (puVar4 = (undefined4 *)FUN_100c26cc(this,&param_1), local_1c = puVar4,
     puVar4 != (undefined4 *)0x0)) {
    local_20 = puVar4 + 1;
    *puVar4 = 0;
    param_1 = 0xffffffff;
    iVar5 = FUN_100c2758(local_20,&param_1);
    if (iVar5 == 0) {
      local_10 = 0;
      uVar3 = extraout_ECX;
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0xc);
      local_10 = uVar3;
    }
    local_30 = 0;
    if (puVar4[3] == 0) {
      local_c = 0;
      param_1 = 0;
    }
    else {
      local_c = 0;
      param_1 = 0;
      local_18 = puVar4[3];
      do {
        iVar5 = param_5;
        local_18 = local_18 - 1;
        if (local_18 < (uint)puVar4[3]) {
          uVar3 = local_18 * 0x28;
          piVar9 = (int *)(uVar3 + 0x10 + puVar4[2]);
        }
        else {
          piVar9 = (int *)&DAT_00000008;
        }
        if (piVar9[2] != -1) {
          uVar3 = FUN_100c1d9d(piVar9,uVar3,param_4,param_5);
          local_30 = CONCAT44(uVar3,(undefined4)local_30);
          local_14 = param_3;
          if (param_8 != (int *)0x0) {
            for (uVar8 = 0; uVar8 < (uint)param_8[1]; uVar8 = uVar8 + 1) {
              iVar5 = param_5;
              puVar4 = local_1c;
              if (piVar9[2] == *(int *)(*param_8 + 4 + uVar8 * 8)) {
                local_14 = *(uint *)(*param_8 + uVar8 * 8);
                uVar6 = 1 << (uVar8 & 0x1f);
                uVar7 = 0;
                if (0x1f < uVar8) {
                  uVar7 = uVar6;
                }
                uVar6 = uVar6 ^ uVar7;
                if (0x3f < uVar8) {
                  uVar7 = uVar6;
                }
                param_1 = param_1 | uVar6;
                local_c = local_c | uVar7;
                break;
              }
            }
          }
          if ((uVar3 != local_10) || (local_14 != param_3)) {
            local_38 = piVar9[2];
            local_40 = uVar3;
            local_3c = local_14;
            FUN_100c254a(param_9,&local_40);
            if (local_14 != param_3) {
              *piVar9 = param_4;
              piVar9[4] = param_6;
              piVar9[1] = iVar5;
              piVar9[3] = local_14;
              piVar9[5] = param_7;
              uVar3 = local_14;
              goto LAB_100c2198;
            }
          }
          FUN_100c2994(puVar4 + 1,local_18);
          uVar3 = extraout_ECX_00;
        }
LAB_100c2198:
      } while (local_18 != 0);
    }
    piVar9 = param_8;
    if (param_8 != (int *)0x0) {
      param_8 = (int *)param_8[1];
      piVar10 = (int *)0x0;
      if (param_8 != (int *)0x0) {
        do {
          uVar3 = 1 << ((uint)piVar10 & 0x1f);
          uVar8 = 0;
          if ((int *)0x1f < piVar10) {
            uVar8 = uVar3;
          }
          uVar3 = uVar3 ^ uVar8;
          if ((int *)0x3f < piVar10) {
            uVar8 = uVar3;
          }
          if ((uVar3 & param_1) == 0 && (uVar8 & local_c) == 0) {
            iVar5 = *piVar9;
            uVar3 = *(uint *)(iVar5 + (int)piVar10 * 8);
            local_30 = CONCAT44(uVar3,(undefined4)local_30);
            if (uVar3 != local_10) {
              local_58 = param_4;
              local_54 = param_5;
              puVar1 = (uint *)(iVar5 + 4 + (int)piVar10 * 8);
              local_50 = *puVar1;
              local_48 = param_6;
              local_44 = param_7;
              local_4c = uVar3;
              FUN_100c2792(local_20,puVar1,&local_58);
              local_40 = local_10;
              local_3c = local_30._4_4_;
              local_38 = local_50;
              FUN_100c254a(param_9,&local_40);
              param_8 = (int *)piVar9[1];
            }
          }
          piVar10 = (int *)((int)piVar10 + 1);
          puVar4 = local_1c;
        } while (piVar10 < param_8);
      }
    }
    param_8 = (int *)0xffffffff;
    piVar9 = (int *)FUN_100c2758(puVar4 + 1,(uint *)&param_8);
    iVar2 = param_5;
    iVar5 = param_4;
    if (piVar9 == (int *)0x0) {
      local_58 = param_4;
      local_54 = param_5;
      local_4c = param_3;
      local_48 = param_6;
      local_44 = param_7;
      local_50 = 0xffffffff;
      param_3 = 0xffffffff;
      FUN_100c2792(local_20,&param_3,&local_58);
    }
    else {
      local_24 = FUN_100c1d9d(piVar9,extraout_ECX_01,param_4,param_5);
      piVar9[3] = param_3;
      piVar9[4] = param_6;
      *piVar9 = iVar5;
      piVar9[1] = iVar2;
      piVar9[2] = -1;
      piVar9[5] = param_7;
    }
  }
  LeaveCriticalSection(local_34);
  return local_24;
}

