/*
 * FUN_10046068 at 10046068
 * undefined __thiscall FUN_10046068(void * this, int param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, uint param_7, char param_8, byte param_9, char param_10)
 * Address ranges: 10046068-1004635f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10046068(void *this,int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,uint param_7,char param_8,byte param_9,char param_10)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_20;
  uint local_14;
  uint local_10;
  uint *local_c;
  
  FUN_100412d0((int)this);
  uVar9 = FUN_100bbd8a(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1344));
  *(undefined8 *)((int)this + 0xfc30) = uVar9;
  if ((param_1 == 6) && (*(char *)(*(int *)((int)this + 0xf6bc) + 0x13) == '\0')) {
    if (2 < param_7) {
      local_14 = param_7 - 2;
      if (local_14 != 0) {
        local_20 = param_6;
        while( true ) {
          uVar8 = 0;
          uVar5 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if (0x1000 - uVar5 < 0x10) {
            FUN_10042920(this,0,1,0);
            uVar5 = uVar8;
          }
          uVar3 = (0x1000 - uVar5) / 3;
          uVar5 = local_14;
          if (uVar3 <= local_14) {
            uVar5 = uVar3;
          }
          uVar3 = uVar5 * 3;
          if (param_3 == 0) {
            FUN_10041330(this,4,param_2,*(int *)((int)this + 0xfbc8),*(int *)((int)this + 0xf6d0),
                         *(int *)((int)this + 0x104c),*(uint *)((int)this + 0x1008),0,uVar3,param_9)
            ;
          }
          else {
            FUN_100456c6(this,4,(void *)(param_3 + -0x18),*(int *)((int)this + 0xfbc8),
                         *(int *)((int)this + 0xf6d0),*(int *)((int)this + 0x104c),
                         *(uint *)((int)this + 0x1008),0,uVar3,'\0','\0');
          }
          *(byte *)((int)this + 0xf66f) =
               *(byte *)((int)this + 0xf66f) |
               (*(uint *)((int)this + 0xfd90) & *(uint *)(param_2 + 0x10)) !=
               *(uint *)(param_2 + 0x10);
          *(undefined4 *)((int)this + 0xfd90) = *(undefined4 *)(param_2 + 0x10);
          *(undefined1 *)((int)this + 0xfd94) = 1;
          if (uVar5 != 0) {
            local_c = *(uint **)((int)this + 100);
            do {
              if (param_8 == '\0') {
                local_10 = (uint)*(ushort *)(param_4 + param_6 * 2);
                uVar6 = (uint)*(ushort *)(param_4 + local_20 * 2 + 4 + uVar8 * 2);
                uVar4 = (uint)*(ushort *)(param_4 + local_20 * 2 + 2 + uVar8 * 2);
              }
              else {
                local_10 = *(uint *)(param_4 + param_6 * 4);
                uVar6 = *(uint *)(param_4 + local_20 * 4 + 8 + uVar8 * 4);
                uVar4 = *(uint *)(param_4 + local_20 * 4 + 4 + uVar8 * 4);
              }
              *local_c = uVar4;
              *(uint *)(*(int *)((int)this + 100) + 4) = uVar6;
              *(uint *)(*(int *)((int)this + 100) + 8) = local_10;
              local_c = (uint *)(*(int *)((int)this + 100) + 0xc);
              uVar8 = uVar8 + 1;
              *(uint **)((int)this + 100) = local_c;
            } while (uVar8 < uVar5);
          }
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar3;
          local_14 = local_14 - uVar5;
          local_20 = local_20 + uVar5;
          if (local_14 == 0) break;
          FUN_10042d60(this,param_2);
          *(undefined4 *)((int)this + 0x70) = param_5;
        }
        *(undefined4 *)((int)this + 0x70) = param_5;
      }
      FUN_10042920(this,0,0,0);
      *(undefined4 *)((int)this + 0x70) = 0;
    }
  }
  else {
    iVar7 = *(int *)((int)this + 0xfbcc);
    if (iVar7 != 0) {
      if (param_3 == 0) {
        FUN_10041330(this,param_1,param_2,*(int *)((int)this + 0xfbc8),iVar7,
                     *(int *)((int)this + 0x104c),*(uint *)((int)this + 0x1008),0,0,param_9);
        iVar7 = 1;
      }
      else {
        FUN_100456c6(this,param_1,(void *)(param_3 + -0x18),*(int *)((int)this + 0xfbc8),iVar7,
                     *(int *)((int)this + 0x104c),*(uint *)((int)this + 0x1008),0,0,'\0',
                     *(char *)(param_3 + 0x10));
        iVar7 = *(int *)(param_3 + 0x2c);
        if (iVar7 == 0) {
          iVar7 = 1;
        }
      }
      *(byte *)((int)this + 0xf66f) =
           *(byte *)((int)this + 0xf66f) |
           (*(uint *)((int)this + 0xfd90) & *(uint *)(param_2 + 0x10)) != *(uint *)(param_2 + 0x10);
      uVar1 = *(undefined4 *)(param_2 + 0x10);
      *(undefined1 *)((int)this + 0xfd94) = 1;
      *(undefined4 *)((int)this + 0xfd90) = uVar1;
      bVar2 = FUN_100400b0(this);
      if ((bVar2 != 0) && (param_6 != -1)) {
        FUN_100bccab(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1344),param_7,iVar7,param_6,param_5,0
                    );
      }
      FUN_100412a0((int)this);
    }
  }
  if (param_10 != '\0') {
    FUN_100bbda9(*(void **)(*(int *)((int)this + 0xf6b8) + 0x1344),
                 *(undefined4 *)((int)this + 0xfc30),*(undefined4 *)((int)this + 0xfc34));
  }
  return;
}

