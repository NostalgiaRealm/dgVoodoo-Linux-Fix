/*
 * FUN_10006043 at 10006043
 * int __thiscall FUN_10006043(void * this, uint param_1, uint param_2, int * param_3, int * param_4, char param_5)
 * Address ranges: 10006043-1000622e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10006043(void *this,uint param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  char cStack00000017;
  uint local_24 [4];
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  iVar6 = 0;
  local_14 = 0;
  if (*(int *)((int)this + 0x24) == 0) {
    if (*(int *)((int)this + 0x20) == 0) {
      iVar6 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),param_1
                         ,param_2,param_3,param_4);
    }
    else {
      FUN_100052c6((int)this);
      cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
      if (cVar3 != '\0') {
        bVar4 = FUN_10005510(this,(uint)*(byte *)((int)this + 0x48));
        iVar6 = (uint)(bVar4 ^ 1) * 2;
        (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                  (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
        *(undefined1 *)((int)this + 0xae) = 0;
      }
      *param_3 = *(int *)((int)this + 0x20);
      *param_4 = *(int *)((int)this + 0x10);
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x24);
    local_8 = piVar1;
    cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    if (cVar3 != '\0') {
      (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
      if (*piVar1 != 0) {
        puVar7 = *(undefined4 **)((int)this + 0x28);
        for (uVar5 = *(uint *)((int)this + 0x2c) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar8 = (undefined1 *)
                 (*(int *)((int)this + 0x28) + (*(uint *)((int)this + 0x2c) & 0xfffffffc));
        for (uVar5 = *(uint *)((int)this + 0x2c) & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
      *(undefined1 *)((int)this + 0xae) = 0;
      piVar1 = local_8;
    }
    local_8 = piVar1;
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
    if (param_5 != '\0') {
      uVar5 = 0;
      uVar9 = 0;
      param_2 = 0x80808080;
      param_1 = 0;
      cStack00000017 = '\0';
      local_c = 0;
      local_10 = (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + 0xfff >> 0xc;
      if (local_10 != 0) {
        do {
          bVar4 = (byte)param_2;
          if ((*(byte *)(local_c + *(int *)((int)this + 0x28)) & bVar4) != 0) {
            if (uVar5 != uVar9) {
              if (cStack00000017 == '\0') {
                FUN_100052c6((int)this);
                cStack00000017 = '\x01';
                uVar5 = param_1;
              }
              FUN_100055a6(this,local_24,uVar5,uVar9);
              (**(code **)(*(int *)this + 0x18))(local_24);
              uVar5 = uVar9;
            }
            uVar5 = uVar5 + 1;
            param_1 = uVar5;
          }
          pbVar2 = (byte *)(*(int *)((int)this + 0x28) + local_c);
          *pbVar2 = *pbVar2 | bVar4;
          *(byte *)(*local_8 + local_c) = *(byte *)(*local_8 + local_c) | bVar4;
          local_c = local_c + (param_2 & 1);
          uVar9 = uVar9 + 1;
          param_2 = param_2 >> 1 | (uint)((param_2 & 1) != 0) << 0x1f;
        } while (uVar9 < local_10);
        if (uVar5 != uVar9) {
          if (cStack00000017 == '\0') {
            FUN_100052c6((int)this);
            uVar5 = param_1;
          }
          FUN_100055a6(this,local_24,uVar5,uVar9);
          (**(code **)(*(int *)this + 0x18))(local_24);
        }
      }
      *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) | 1;
      iVar6 = local_14;
    }
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
  }
  return iVar6;
}

