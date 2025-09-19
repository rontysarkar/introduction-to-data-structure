int curr_idx = v.size()-1;
    int par_idx = (curr_idx-1)/2;
    while(curr_idx != 0)
    {
        if(v[curr_idx] > v[par_idx])
        {
            swap(v[par_idx],v[curr_idx]);
        }else {
            break;
        }
        curr_idx = par_idx;
    }