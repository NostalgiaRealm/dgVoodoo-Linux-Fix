/*
 * FUN_100538a0 at 100538a0
 * undefined __thiscall FUN_100538a0(void * this, int param_1, float * param_2)
 * Address ranges: 100538a0-100538ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100538a0(void *this,int param_1,float *param_2)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  default:
    if (0xff < param_1 - 10U) goto LAB_100538d1;
  }
  (**(code **)(*(int *)this + 0xec))(0);
LAB_100538d1:
  FUN_100526b0((int)this + 0x90,(int)this + 0xf660,param_1,param_2);
  return;
}

